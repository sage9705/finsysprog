
# Setting Up C++ Development on macOS

This guide explains how to prepare macOS for modern C++ development.

The recommended setup uses:

- Apple Command Line Tools
- Clang
- CMake
- Ninja
- Git
- LLDB

Homebrew is used to install additional development utilities.

## 1. Prerequisites

You will need:

- A supported macOS version.
- An internet connection.
- Administrator privileges.
- Terminal.

## 2. Install Apple Command Line Tools

Open Terminal and run:

```bash
xcode-select --install
```

This installs Apple's command-line development tools, including Clang, Git, and essential build utilities.

Verify the compiler:

```bash
clang++ --version
```

Check the selected developer tools directory:

```bash
xcode-select -p
```

For the full Xcode IDE, download it from the Mac App Store.

## 3. Install Homebrew

Homebrew is a package manager for macOS.

Installation instructions:

https://brew.sh/

After installation, verify:

```bash
brew --version
```

## 4. Install Development Tools

Install CMake, Ninja, and additional utilities:

```bash
brew install cmake ninja ccache llvm meson cppcheck
```

Install Valgrind only if a compatible version is available for your macOS and architecture. Its support on modern macOS releases is limited compared with Linux.

Verify the installations:

```bash
cmake --version
ninja --version
ccache --version
meson --version
cppcheck --version
```

Homebrew's LLVM package provides LLVM-specific tools such as Clang-Tidy and Clang-Format.

To inspect its installation:

```bash
brew info llvm
```

If necessary, add its binary directory to your PATH. For Apple Silicon, the typical path is:

```bash
export PATH="$(brew --prefix llvm)/bin:$PATH"
```

For Intel Macs, Homebrew commonly uses a different prefix. The command above handles both architectures.

Verify:

```bash
clang-format --version
clang-tidy --version
```

## 5. Create a Test Project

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

## 6. Configure and Build

Use Apple's Clang compiler:

```bash
cmake -S . -B build -G Ninja \
    -DCMAKE_CXX_COMPILER=clang++ \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build
```

Run:

```bash
./build/hello_cpp
```

## 7. Using Homebrew LLVM Clang

If you want to use the LLVM version of Clang installed through Homebrew rather than Apple's Clang, locate its compiler:

```bash
brew --prefix llvm
```

Then configure CMake using the LLVM compiler path:

```bash
cmake -S . -B build-llvm -G Ninja \
    -DCMAKE_CXX_COMPILER="$(brew --prefix llvm)/bin/clang++" \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build-llvm
```

Apple's Clang and Homebrew's LLVM Clang may differ in supported features, SDK integration, and default toolchain behaviour.

## 8. Debugging with LLDB

LLDB is available through Apple's Command Line Tools.

Start a debugging session:

```bash
lldb ./build/hello_cpp
```

Useful commands:

| Command                        | Action                 |
| ------------------------------ | ---------------------- |
| `breakpoint set --name main` | Set a breakpoint       |
| `run`                        | Start execution        |
| `next`                       | Execute the next line  |
| `step`                       | Step into a function   |
| `continue`                   | Continue execution     |
| `bt`                         | Display the call stack |
| `quit`                       | Exit LLDB              |

## 9. Formatting and Static Analysis

Format source files:

```bash
clang-format -i src/*.cpp src/*.hpp
```

Run Clang-Tidy:

```bash
clang-tidy -p build src/main.cpp
```

Run Cppcheck:

```bash
cppcheck --enable=all --suppress=missingIncludeSystem src/
```

Ensure that the selected CMake build directory contains `compile_commands.json` before using Clang-Tidy with `-p`.

## 10. Runtime Diagnostics

Clang supports several sanitizers on supported macOS configurations.

For example:

```bash
clang++ -std=c++20 -g -O1 \
    -fsanitize=address,undefined \
    -fno-omit-frame-pointer \
    src/main.cpp -o app
```

Run:

```bash
./app
```

Sanitizer availability depends on the compiler, macOS version, architecture, and SDK. ThreadSanitizer also has platform-specific restrictions.

## 11. Additional Recommendations

- Use CMake and Ninja for consistent project builds.
- Use Apple's Clang for straightforward macOS SDK integration.
- Use Homebrew LLVM when you need a newer or separate LLVM toolchain.
- Keep separate build directories for different compilers.
- Use LLDB for debugging.
- Use sanitizers and static analysis during development.
- Test projects on additional platforms when portability matters.

## References

- [Apple Developer](https://developer.apple.com/)
- [Homebrew](https://brew.sh/)
- [LLVM documentation](https://llvm.org/docs/)
- [CMake documentation](https://cmake.org/documentation/)
- [Ninja documentation](https://ninja-build.org/)
