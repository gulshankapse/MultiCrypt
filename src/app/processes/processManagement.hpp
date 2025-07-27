#ifndef Process_Management_HPP
#define Process_Management_HPP

#include<queue>
#include<memory>
#include "task.HPP"

class ProcessManagement{

    public:
        ProcessManagement();
        bool submitToQueue(std::unique_ptr<Task> task);
        void executeTasks();

    private:
        std::queue<std::unique_ptr<Task>> taskQueue;
};

#endif