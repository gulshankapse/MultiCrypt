#ifndef task_HPP
#define task_HPP

#include<string>
#include<iostream>
#include<sstream>
#include "../fileHandling/IO.hpp"

enum class Action {
    ENCRYPT,
    DECRYPT
};

struct Task{
    std::string file_path;
    std::fstream f_stream;
    Action action;

    Task(std::fstream &&stream, Action act, std::string file_path) {
        f_stream = std::move(stream);
        this->file_path = std::move(file_path);
        action = act;
    }

    std::string toString(){
        std::ostringstream oss;
        oss<<file_path<<","<<(action==Action::ENCRYPT ? "ENCRYPT" : "DECRYPT");
        return oss.str();
    }

    static Task fromString(const std::string &taskData){
        std::istringstream iss(taskData);
        std::string file_path;
        std::string actionStr;

        if(std::getline(iss, file_path, ',') && std::getline(iss, actionStr)){
            Action action = (actionStr == "ENCRYPT" ? Action::ENCRYPT : Action::DECRYPT);
            IO io(file_path);
            std::fstream f_stream = std::move(io.getFileStream());

            if(f_stream.is_open()){
                return Task(std::move(f_stream), action, file_path);
            }
            else{
                throw std::runtime_error("Failed to open file: "+ file_path);
            }
        }
        else{
            throw std::runtime_error("Invalid task data format");
        }
    }
};


#endif