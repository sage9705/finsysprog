
# Setting Up C++ Development on Windows

This guide explains how to prepare a Windows environment for modern C++ development.

The recommended setup uses:

- Visual Studio Build Tools (MSVC)
- CMake
- Ninja
- Git
- Visual Studio Code or another text editor

An alternative LLVM-based toolchain using Clang is also discussed.

## 1. Prerequisites

You will need:

- Windows 10 or Windows 11.
- An internet connection.
- Administrator privileges for installing development tools.
- Sufficient disk space for the compiler and development utilities.

## 2. Install Git

Download Git for Windows:

https://git-scm.com/downloads/win

Verify the installation:

```powershell
git --version
```

## 3. Install a C++ Compiler

### Option A: Microsoft Visual C++ (Recommended)

Download Visual Studio Build Tools:

https://visualstudio.microsoft.com/downloads/

Under Tools for Visual Studio, select Build Tools for Visual Studio.

During installation, select:

- Desktop development with C++
- MSVC C++ build tools
- Windows SDK
- C++ CMake tools for Windows

After installation, open the **Developer PowerShell for Visual Studio**.

Verify the compiler:

```powershell
cl
```

The MSVC compiler is Microsoft's native C++ toolchain for Windows.

### Option B: LLVM Clang

Download LLVM:

https://github.com/llvm/llvm-project/releases

Install the Windows version and enable the option to add LLVM to the system PATH.

Verify:

```powershell
clang++ --version
```

Clang on Windows can use different toolchains and standard libraries. For a straightforward setup, use it with the installed MSVC toolchain.

## 4. Install CMake

Download CMake:

https://cmake.org/download/

During installation, enable the option to add CMake to the system PATH.

Verify:

```powershell
cmake --version
```

## 5. Install Ninja

Download Ninja:

https://github.com/ninja-build/ninja/releases

Extract the executable and add its directory to the system PATH.

Verify:

```powershell
ninja --version
```

## 6. Install a Text Editor

You can use any editor capable of editing C++ source files.

Visual Studio Code is one option:

https://code.visualstudio.com/

Useful extensions include:

- C/C++ by Microsoft
- CMake Tools
- clangd

An editor is not a requirement for compiling or building C++ applications.

## 7. Create a Test Project

Create a directory:

```powershell
mkdir hello-cpp
cd hello-cpp
mkdir src
```

Create `src/main.cpp`:

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello, modern C++!" << '\n';
    return 0;
}
```

Create `CMakeLists.txt`:

```cmake
cmake_minimum_required(VERSION 3.20)

project(hello_cpp LANGUAGES CXX)

add_executable(hello_cpp
    src/main.cpp
)

target_compile_features(hello_cpp PRIVATE cxx_std_20)

if(MSVC)
    target_compile_options(hello_cpp PRIVATE /W4 /permissive-)
else()
    target_compile_options(hello_cpp PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()
```

## 8. Configure and Build

Open Developer PowerShell for Visual Studio.

Using MSVC with Ninja:

```powershell
cmake -S . -B build -G Ninja `
    -DCMAKE_CXX_COMPILER=cl `
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build
```

Run:

```powershell
.\build\hello_cpp.exe
```

Alternatively, use Visual Studio's default generator:

```powershell
cmake -S . -B build-msvc
cmake --build build-msvc
```

## 9. Verify Your Environment

Run:

```powershell
git --version
cl
cmake --version
ninja --version
```

If using Clang:

```powershell
clang++ --version
```

## 10. Additional Recommendations

For larger projects, consider installing:

- LLVM tools for formatting and static analysis.
- GoogleTest or Catch2 for automated testing.
- AddressSanitizer where supported by your compiler configuration.
- Windows Performance Analyzer for deeper performance investigations.

Compiler and sanitizer support differs between MSVC and Clang configurations. Check the relevant documentation before relying on a particular diagnostic feature.

## References

- [Visual Studio C++ documentation](https://learn.microsoft.com/en-us/cpp/)
- [CMake documentation](https://cmake.org/documentation/)
- [Ninja documentation](https://ninja-build.org/)
- [LLVM documentation](https://llvm.org/docs/)
