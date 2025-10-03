# MultiCrypt

**MultiCrypt** is a simple C++ application that allows you to **encrypt and decrypt files** in a given directory.  
It demonstrates a clean project structure using **CMake**, **VS Code**, and **MinGW** on Windows.

---

## 🗂 Project Structure

Got it. Here's the updated file structure with the `processes` directory moved inside `app` and the `test` directory moved to the root level.

```
.
├── .vscode
├── build
├── src
│   ├── app
│   │   ├── encryptDecrypt
│   │   │   ├── cryption.cpp
│   │   │   └── cryption.hpp
│   │   ├── fileHandling
│   │   │   ├── IO.cpp
│   │   │   └── IO.hpp
│   │   ├── processes
│   │   │   ├── processManagement.cpp
│   │   │   ├── processManagement.hpp
│   │   │   └── task.hpp
│   │   └── readEnv.cpp
│   └── main.cpp
├── test
│   ├── test1.txt
│   └── test2.txt
├── .env
├── .gitignore
├── CMakeLists.txt
└── README.md
```


- `src/` → Source code and test files  
- `build/` → CMake build directory (generated)  
- `.env` → Contains configuration or keys required by the program  
- `test/` → Sample files to encrypt/decrypt  

---

## ⚙ Prerequisites

- **Windows 10**  
- **C++ Compiler**: MinGW-w64 (GCC 14.x recommended)  
- **CMake** (v3.10 or higher)  
- **VS Code** with extensions:  
  - C/C++ (Microsoft)  
  - CMake Tools  

---

## 🛠 Build & Run Instructions

1. Open **Git Bash / Command Prompt** in the project root:

```bash
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build


🏃‍♂️ To Run 

cd build
MultiCrypt.exe

Enter the directory path:  
../test

Enter the action (ENCRYPT/DECRYPT):
ENCRYPT
# or
DECRYPT

