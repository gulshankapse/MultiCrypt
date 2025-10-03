#include <iostream>
#include <filesystem> 
#include "./app/processes/processManagement.hpp"
#include "./app/processes/task.hpp"

namespace fs = std::filesystem;

int main(int argc, char *argv[]){

    std::string directory;
    std::string action;

    std::cout<<"Enter the directory path: "<<std::endl;
    std::getline(std::cin, directory);

    std::cout<<"Enter the action (ENCRYPT/DECRYPT): "<<std::endl;
    std::getline(std::cin, action);

    try{
        if(fs::exists(directory) && fs::is_directory(directory)){
            ProcessManagement processManagement;

            for(const auto &entry: fs::recursive_directory_iterator(directory)){
                if(entry.is_regular_file()){
                    std::string file_path = entry.path().string();
                    std::cout << "Processing file: " << file_path << std::endl;

                    IO io(file_path);
                    std::fstream f_stream = std::move(io.getFileStream());

                    if(f_stream.is_open()){
                        Action taskAction = (action == "ENCRYPT" ? Action::ENCRYPT : Action::DECRYPT);
                        auto task = std::make_unique<Task>(std::move(f_stream), taskAction, file_path);
                        processManagement.submitToQueue(std::move(task));
                    }
                    else{
                        std::cout<<"Unable to open file: "<<file_path<<std::endl;
                    }
                }
            }
            processManagement.executeTasks();
        }
        else{
            std::cout<<"Invalid directory path: "<<std::endl;
        }
    }
    catch(const fs::filesystem_error &ex){
        std::cout<<"Filesystem error! "<<ex.what()<<std::endl;
    }

    return 0;
}