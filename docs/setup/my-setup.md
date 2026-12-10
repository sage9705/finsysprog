
# My C++ Development Setup on Fedora Linux

My setup on Fedora Linux Distro.

I use **GCC and Clang** as compiler toolchains, **CMake and Ninja** as the primary build system, and a collection of debugging, memory-analysis, and static-analysis tools. For text/code editing I use **Vi.**

You're free to reproduce my development environment.

## 1. Environment Overview

The development environment consists of the following tools:

| Tool                   | Category          | Purpose                                                                |
| ---------------------- | ----------------- | ---------------------------------------------------------------------- |
| `development-tools`  | Base toolchain    | Core development utilities, including Git, Make, and other build tools |
| `gcc-c++`            | Compiler          | GNU C++ compiler                                                       |
| `clang`              | Compiler          | LLVM C++ compiler                                                      |
| `lld`                | Linker            | LLVM linker                                                            |
| `cmake`              | Build system      | Generates native build configurations                                  |
| `ninja-build`        | Build system      | Fast incremental build execution                                       |
| `meson`              | Build system      | Alternative build system                                               |
| `ccache`             | Build helper      | Caches compilation results                                             |
| `pkgconf-pkg-config` | Build helper      | Locates installed libraries and their compiler/linker flags            |
| `gdb`                | Debugger          | GNU debugger                                                           |
| `lldb`               | Debugger          | LLVM debugger                                                          |
| `valgrind`           | Memory analysis   | Detects memory management errors and invalid memory access            |
| `clang-tools-extra`  | Development tools | Provides additional LLVM development utilities                         |
| `cppcheck`           | Static analysis   | Detects potential bugs and problematic C/C++ patterns                  |
| `vi`                 | Text editor       | Terminal based source code editing                                   |

## 2. Installing the Environment

The commands below install the tools using Fedora's DNF package manager. This is assuming you already run Fedora.

### Step 1: Install the base development tools

```bash
sudo dnf group install development-tools
```

This installs common development utilities required by many software projects.

Among other things, the group provides tools such as Git, Make, and Autotools utilities.

### Step 2: Install the compilers and linker

```bash
sudo dnf install gcc-c++ clang lld
```

This provides two C++ compiler toolchains:

- **GCC:** The primary GNU compiler toolchain on Fedora.
- **Clang:** An alternative compiler from the LLVM project.
- **LLD:** The LLVM linker, which can be used with Clang.

Having both GCC and Clang makes it possible to test applications with different compiler implementations.

### Step 3: Install build systems and helpers

```bash
sudo dnf install cmake ninja-build ccache pkgconf-pkg-config meson
```

These tools support project configuration, compilation, dependency discovery, and build acceleration.

CMake and Ninja will be the default build workflow in this environment. Meson is available for projects that use it.

### Step 4: Install debugging and analysis tools

```bash
sudo dnf install gdb lldb valgrind clang-tools-extra cppcheck
```

These tools help identify runtime errors, memory management problems, and potential defects before applications are released.

### Step 5: Verify the installations

Check that the main tools are available:

```bash
g++ --version
clang++ --version
ld.lld --version

cmake --version
ninja --version
meson --version
ccache --version

gdb --version
lldb --version
valgrind --version

clang-format --version
clang-tidy --version
cppcheck --version

vi --version
```

Some LLVM utilities may be packaged separately depending on the Fedora release. If a command is not found, check which package provides it:

```bash
dnf provides '*/clangd'
dnf provides '*/clang-format'
dnf provides '*/clang-tidy'
```

You can also check whether a command is available in your shell:

```bash
command -v g++
command -v clang++
command -v cmake
command -v ninja
command -v vi
```

## 3. Working with Vi

Vi is the text editor used in this environment. It is a terminal based editor suitable for editing source files, configuration files, and documentation.

Open or create a file:

```bash
vi main.cpp
```

Vi has different operating modes:

| Mode              | Purpose                                               |
| ----------------- | ----------------------------------------------------- |
| Normal mode       | Navigate and execute editing commands                 |
| Insert mode       | Enter and modify text                                 |
| Command-line mode | Save files, exit, search, and execute editor commands |

### Essential commands

| Command   | Action                                 |
| --------- | -------------------------------------- |
| `i`     | Enter insert mode before the cursor    |
| `a`     | Enter insert mode after the cursor     |
| `o`     | Open a new line below the current line |
| `Esc`   | Return to normal mode                  |
| `:w`    | Save the file                          |
| `:q`    | Quit                                   |
| `:wq`   | Save and quit                          |
| `:q!`   | Quit without saving                    |
| `dd`    | Delete the current line                |
| `yy`    | Copy the current line                  |
| `p`     | Paste after the cursor                 |
| `u`     | Undo the last change                   |
| `/text` | Search for text                        |
| `gg`    | Move to the beginning of the file      |
| `G`     | Move to the end of the file            |

For example, to create a C++ source file:

```bash
vi main.cpp
```

Press `i`, enter the source code, press `Esc`, and save with:

```vim
:wq
```

## 4. Compiling C++ Applications

Both GCC and Clang can compile modern C++ programs.

### Using GCC

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -g main.cpp -o app
```

### Using Clang

```bash
clang++ -std=c++20 -Wall -Wextra -Wpedantic -g main.cpp -o app
```

Run the resulting executable:

```bash
./app
```

The compiler options used above are:

| Option         | Purpose                                  |
| -------------- | ---------------------------------------- |
| `-std=c++20` | Selects the C++20 language standard      |
| `-Wall`      | Enables common compiler warnings         |
| `-Wextra`    | Enables additional warnings              |
| `-Wpedantic` | Reports non-standard language extensions |
| `-g`         | Includes debugging information           |
| `-o app`     | Names the output executable `app`      |

Use the C++ standard required by the project. For example, replace `-std=c++20` with `-std=c++23` when working on a C++23 project.

### Using LLD with Clang

Clang can use LLD instead of the system's default linker:

```bash
clang++ -std=c++20 -fuse-ld=lld main.cpp -o app
```

This requires LLD to be installed and available to the compiler.

## 5. Building Projects with CMake and Ninja

CMake manages project configuration, while Ninja executes the generated build instructions.

For projects with multiple source files, this is preferable to manually compiling every source file.

### Example project structure

```text
hello-cpp/
├── CMakeLists.txt
└── src/
    └── main.cpp
```

Create the project directory:

```bash
mkdir -p hello-cpp/src
cd hello-cpp
```

Create the source file:

```bash
vi src/main.cpp
```

Example source code:

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello, modern C++!\n";
    return 0;
}
```

Create the CMake configuration:

```bash
vi CMakeLists.txt
```

Add:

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

### Configure and build

```bash
cmake -S . -B build -G Ninja \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build
```

Run the application:

```bash
./build/hello_cpp
```

The commands have the following responsibilities:

- `cmake -S .`: Uses the current directory as the source directory.
- `-B build`: Stores generated build files in the `build` directory.
- `-G Ninja`: Selects Ninja as the build generator.
- `CMAKE_EXPORT_COMPILE_COMMANDS`: Generates `compile_commands.json`, which is useful for tools such as clangd and clang-tidy.
- `cmake --build build`: Builds the configured project.

### Building with GCC

CMake selects the compiler during initial configuration.

To explicitly select GCC:

```bash
cmake -S . -B build-gcc -G Ninja \
    -DCMAKE_CXX_COMPILER=g++ \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build-gcc
```

### Building with Clang

To explicitly select Clang:

```bash
cmake -S . -B build-clang -G Ninja \
    -DCMAKE_CXX_COMPILER=clang++ \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

cmake --build build-clang
```

Use separate build directories for different compilers. CMake caches compiler selections, so changing compilers inside an existing build directory is not a reliable workflow.

## 6. Using Ccache

Ccache stores compilation results and reuses them when the same source files are compiled again with equivalent compiler settings.

This can significantly reduce compilation time during repeated builds.

Configure CMake to use Ccache:

```bash
cmake -S . -B build -G Ninja \
    -DCMAKE_C_COMPILER_LAUNCHER=ccache \
    -DCMAKE_CXX_COMPILER_LAUNCHER=ccache
```

Build normally:

```bash
cmake --build build
```

Inspect cache statistics:

```bash
ccache -s
```

Ccache works with both GCC and Clang.

## 7. Debugging with GDB and LLDB

Debuggers allow you to inspect program execution, investigate crashes, and understand unexpected application behaviour.

### GDB

Compile with debugging information:

```bash
g++ -std=c++20 -g -O0 main.cpp -o app
```

Start GDB:

```bash
gdb ./app
```

Useful commands:

| Command            | Action                                                |
| ------------------ | ----------------------------------------------------- |
| `break main`     | Set a breakpoint at `main`                          |
| `run`            | Start execution                                       |
| `next`           | Execute the next line without stepping into functions |
| `step`           | Step into a function                                  |
| `continue`       | Continue execution                                    |
| `print variable` | Display a variable's value                            |
| `backtrace`      | Display the call stack                                |
| `quit`           | Exit GDB                                              |

### LLDB

Start LLDB:

```bash
lldb ./app
```

Useful commands:

| Command                        | Action                       |
| ------------------------------ | ---------------------------- |
| `breakpoint set --name main` | Set a breakpoint at `main` |
| `run`                        | Start execution              |
| `next`                       | Execute the next line        |
| `step`                       | Step into a function         |
| `continue`                   | Continue execution           |
| `frame variable`             | Display local variables      |
| `bt`                         | Display the call stack       |
| `quit`                       | Exit LLDB                    |

GDB is the GNU debugger, while LLDB is part of the LLVM toolchain. Both are useful for understanding C++ program execution.

## 8. Memory Analysis with Valgrind

Valgrind can identify memory-management errors, invalid memory access, and memory leaks.

Compile the application with debugging information:

```bash
g++ -std=c++20 -g -O0 main.cpp -o app
```

Run:

```bash
valgrind --leak-check=full --show-leak-kinds=all ./app
```

Valgrind can help identify problems such as:

- Memory leaks.
- Invalid reads and writes.
- Use of uninitialized memory.
- Incorrect memory deallocation.

Valgrind is a diagnostic tool, not a substitute for correct memory ownership and resource management. Its execution overhead can also be substantial.

## 9. Code Formatting with Clang-Format

Clang-Format automatically formats C and C++ source files.

Format a file:

```bash
clang-format -i src/main.cpp
```

Preview formatting without modifying the file:

```bash
clang-format src/main.cpp
```

For consistent formatting across a project, create a `.clang-format` configuration file at the project root.

For example:

```yaml
BasedOnStyle: LLVM
IndentWidth: 4
ColumnLimit: 100
AllowShortFunctionsOnASingleLine: Empty
BreakBeforeBraces: Attach
```

Then format individual files or source directories:

```bash
clang-format -i src/*.cpp src/*.hpp
```

## 10. Static Analysis with Clang-Tidy and Cppcheck

Static analysis examines source code without requiring the application to execute.

It can help identify suspicious patterns, potential bugs, and maintainability issues.

### Clang-Tidy

Clang-Tidy works particularly well with CMake projects that generate a compilation database.

Configure the project:

```bash
cmake -S . -B build -G Ninja \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

Analyze a source file:

```bash
clang-tidy -p build src/main.cpp
```

The `-p build` option tells Clang-Tidy where to find `compile_commands.json`.

### Cppcheck

Run Cppcheck against a source directory:

```bash
cppcheck --enable=all --suppress=missingIncludeSystem src/
```

Cppcheck can identify potential problems involving:

- Uninitialized variables.
- Memory-management mistakes.
- Suspicious conditions.
- Unused code.
- Potentially unsafe operations.

Static analysis tools can produce false positives and cannot prove that a program is correct. Review their findings rather than treating every warning as a confirmed defect.

## 11. Sanitizers

GCC and Clang support sanitizers that detect certain classes of runtime errors.

They are especially useful when developing systems that handle memory, financial data, and complex state transitions.

### AddressSanitizer and UndefinedBehaviorSanitizer

Compile a standalone program with:

```bash
g++ -std=c++20 -g -O1 \
    -fsanitize=address,undefined \
    -fno-omit-frame-pointer \
    main.cpp -o app
```

Run:

```bash
./app
```

These sanitizers can help detect:

- Out-of-bounds memory access.
- Use-after-free errors.
- Certain memory errors.
- Various forms of undefined behaviour.

### ThreadSanitizer

For programs involving multiple threads:

```bash
g++ -std=c++20 -g -O1 \
    -fsanitize=thread \
    -fno-omit-frame-pointer \
    main.cpp -o app
```

Run:

```bash
./app
```

ThreadSanitizer helps detect data races.

**Important:** AddressSanitizer and ThreadSanitizer should be run in separate builds. Sanitizer availability and support can vary by compiler, architecture, and platform.

Valgrind and sanitizers serve overlapping but different purposes. Use them as complementary diagnostic tools rather than assuming one replaces the other.

## 12. Working with External Libraries

`pkg-config` provides compiler and linker flags for installed libraries.

For example, to inspect SDL2's development flags:

```bash
pkg-config --cflags --libs sdl2
```

Check whether a dependency is available:

```bash
pkg-config --exists sdl2 && echo "SDL2 is available"
```

List available package metadata:

```bash
pkg-config --list-all
```

The exact library must have its development package installed for its metadata to be available.

CMake projects can also discover dependencies through `find_package()` or other supported discovery mechanisms.

## 13. Using Meson

Meson is installed as an alternative to CMake.

A Meson project uses a `meson.build` file.

Example:

```meson
project(
    'hello_cpp',
    'cpp',
    default_options: [
        'cpp_std=c++20',
        'warning_level=3',
    ],
)

executable(
    'hello_cpp',
    'src/main.cpp',
)
```

Configure the project:

```bash
meson setup build
```

Build:

```bash
meson compile -C build
```

Run the executable:

```bash
./build/hello_cpp
```

Meson is useful when working with projects that already use it. There is no need to use CMake and Meson together for the same project.

## 14. Recommended Development Workflow

For a typical C++ project, the following workflow uses the tools installed in this environment.

**1. Create or clone a project**

```bash
mkdir my-project
cd my-project
```

**2. Edit source files**

```bash
vi src/main.cpp
```

**3. Configure the project**

```bash
cmake -S . -B build -G Ninja \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

**4. Build**

```bash
cmake --build build
```

**5. Run and test**

```bash
./build/my-project
```

**6. Format source code**

```bash
clang-format -i src/*.cpp src/*.hpp
```

**7. Perform static analysis**

```bash
clang-tidy -p build src/main.cpp
cppcheck --enable=all --suppress=missingIncludeSystem src/
```

**8. Debug when necessary**

```bash
gdb ./build/my-project
```

**9. Run memory and runtime diagnostics**

```bash
valgrind --leak-check=full ./build/my-project
```

For additional runtime checks, configure a separate sanitizer build.

**10. Test with another compiler**

Configure a separate build directory with Clang and repeat the build and test process.

## 15. Engineering Practices

The installed tools support a development approach built around correctness, portability, and maintainability.

The following practices are recommended:

- Use the C++ standard explicitly in every project.
- Enable compiler warnings and address them rather than routinely suppressing them.
- Test with both GCC and Clang when practical.
- Prefer CMake and Ninja for projects that use the CMake build system.
- Keep generated build files outside source directories.
- Use debugging symbols during development.
- Apply static analysis and runtime diagnostics regularly.
- Use sanitizers to detect memory errors and undefined behaviour.
- Keep source formatting consistent.
- Avoid assuming that a program working on one compiler guarantees portability.
- Test important behaviour, especially boundary conditions and failure cases.

For financial systems programming, additional care is necessary around integer overflow, numeric precision, rounding, input validation, resource ownership, and transaction consistency.

## 16. Notes for Other Fedora Users

This environment is based on Fedora Linux and uses DNF for package installation.

Package availability and package contents can differ between Fedora releases. If a package cannot be found, check the package name and the enabled repositories for your release.

The setup is not tied to a particular IDE. Vi is the editor used here, but the compiler, build, debugging, and analysis tools can also be used with other editors.

The goal is to keep the development environment understandable and reproducible rather than dependent on a particular editor or graphical development application.

---

**Environment summary**

- Operating system: Fedora Linux
- Text editor: Vi
- Compilers: GCC and Clang
- Linker: LLD
- Primary build system: CMake
- Build runner: Ninja
- Alternative build system: Meson
- Compilation cache: Ccache
- Debuggers: GDB and LLDB
- Memory analysis: Valgrind
- Runtime diagnostics: AddressSanitizer, UndefinedBehaviorSanitizer, ThreadSanitizer
- Formatting: Clang-Format
- Static analysis: Clang-Tidy and Cppcheck

This is the development environment used throughout my C++ learning and systems programming work.
