cmake_minimum_required(VERSION 3.10)

project(MultiCrypt)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(MultiCrypt 
    src/main.cpp
    src/app/processes/ProcessManagement.cpp
    src/app/fileHandling/IO.cpp
    src/app/fileHandling/readEnv.cpp
    src/app/encryptDecrypt/cryption.cpp
)

file(COPY ${CMAKE_SOURCE_DIR}/.env DESTINATION ${CMAKE_CURRENT_BINARY_DIR})
