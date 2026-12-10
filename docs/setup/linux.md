
# Setting Up C++ Development on Linux

This guide explains how to prepare a Linux environment for modern C++ development.

Linux distributions differ in their package managers and package names. The instructions below cover Fedora, Ubuntu, and Debian.

The recommended tools are:

- GCC or Clang
- CMake
- Ninja
- Git
- GDB or LLDB
- Clang-Format
- Clang-Tidy

## 1. Prerequisites

You will need:

- A supported Linux distribution.
- An internet connection.
- Administrator privileges for installing packages.
- A terminal emulator.

## 2. Install Git

### Fedora

```bash
sudo dnf install git
```

### Ubuntu / Debian

```bash
sudo apt update
sudo apt install git
```

Verify:

```bash
git --version
```

## 3. Install C++ Compilers

You can use GCC, Clang, or both.

### Fedora

```bash
sudo dnf install gcc-c++ clang lld
```

### Ubuntu / Debian

```bash
sudo apt update
sudo apt install build-essential clang lld
```

Verify GCC:

```bash
g++ --version
```

Verify Clang:

```bash
clang++ --version
```

Both compilers support modern C++ standards, including C++20. Support for individual language and library features depends on compiler and standard-library versions.

## 4. Install CMake and Ninja

### Fedora

```bash
sudo dnf install cmake ninja-build
```

### Ubuntu / Debian

```bash
sudo apt install cmake ninja-build
```

Verify:

```bash
cmake --version
ninja --version
```

## 5. Install Development and Analysis Tools

### Fedora

```bash
sudo dnf install \
    ccache \
    pkgconf-pkg-config \
    gdb \
    lldb \
    valgrind \
    clang-tools-extra \
    cppcheck
```

### Ubuntu / Debian

```bash
sudo apt install \
    ccache \
    pkg-config \
    gdb \
    lldb \
    valgrind \
    clang-format \
    clang-tidy \
    cppcheck
```

These tools provide:

- Compilation caching.
- Dependency discovery.
- Interactive debugging.
- Memory analysis.
- Source formatting.
- Static analysis.

Some packages may have different availability depending on the distribution release.

## 6. Create a Test Project

Create a project directory:

```bash
mkdir -p hello-cpp/src
cd hello-cpp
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

target_compile_options(hello_cpp PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
```

## 7. Configure and Build

Using GCC:

```bash
cmake -S . -B build-gcc -G Ninja \
    -DCMAKE_CXX_COMPILER=g++

cmake --build build-gcc
```

Using Clang:

```bash
cmake -S . -B build-clang -G Ninja \
    -DCMAKE_CXX_COMPILER=clang++

cmake --build build-clang
```

Run either executable:

```bash
./build-gcc/hello_cpp
```

Or:

```bash
./build-clang/hello_cpp
```

Separate build directories are recommended when switching compilers.

## 8. Debugging

Using GDB:

```bash
gdb ./build-gcc/hello_cpp
```

Using LLDB:

```bash
lldb ./build-clang/hello_cpp
```

Both debuggers support breakpoints, stepping, variable inspection, and stack traces.

## 9. Formatting and Static Analysis

Format source files:

```bash
clang-format -i src/*.cpp src/*.hpp
```

Run Clang-Tidy:

```bash
clang-tidy -p build-gcc src/main.cpp
```

Run Cppcheck:

```bash
cppcheck --enable=all --suppress=missingIncludeSystem src/
```

For Clang-Tidy, ensure the selected build directory contains `compile_commands.json`. You can generate it by adding:

```bash
-DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

to the CMake configuration command.

## 10. Runtime Diagnostics

AddressSanitizer and UndefinedBehaviorSanitizer:

```bash
g++ -std=c++20 -g -O1 \
    -fsanitize=address,undefined \
    -fno-omit-frame-pointer \
    src/main.cpp -o app
```

Run:

```bash
./app
```

Memory analysis with Valgrind:

```bash
valgrind --leak-check=full ./app
```

These tools help identify runtime problems that may not be visible through ordinary compilation.

## 11. Additional Recommendations

- Use explicit C++ language standards.
- Enable compiler warnings.
- Test with GCC and Clang when possible.
- Keep build artifacts separate from source files.
- Use sanitizers during development.
- Run automated tests before merging changes.

## References

- [GCC documentation](https://gcc.gnu.org/onlinedocs/)
- [Clang documentation](https://clang.llvm.org/docs/)
- [CMake documentation](https://cmake.org/documentation/)
- [Ninja documentation](https://ninja-build.org/)
- [Valgrind documentation](https://valgrind.org/docs/manual/)
