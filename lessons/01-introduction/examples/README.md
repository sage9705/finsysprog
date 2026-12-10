# Examples for 01 Introduction

Each `.cpp` file in this directory is a small, independent example.

From the repository root, compile an example with:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -g \
    lessons/01-introduction/examples/EXAMPLE.cpp -o example
./example
```

Replace `EXAMPLE.cpp` with the filename you want to run, in this case hello.cpp or simple_total.cpp.

You can also use Clang by replacing `g++` with `clang++`.

These examples intentionally avoid third-party libraries. Read the comments and change the code to see how it behaves.
