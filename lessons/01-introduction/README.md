# Lesson 01: Introduction to Programming and Financial Systems

## 1. What you will learn

By the end of this lesson, you should be able to:

- Explain what a computer program is.
- Describe what programming means.
- Explain, at a high level, how a C++ program becomes an executable.
- Recognize the main parts of a very small C++ program.
- Compile and run a program from the terminal.
- Explain why correctness matters in financial software.

You do not need to know any programming before starting.

## 2. What is a computer program?

A computer is a machine that follows instructions. It can perform calculations, store information, display results, communicate with other computers, and control other devices.

A **program** is a set of instructions that tells a computer what to do.

Think about a simple calculator. You enter two numbers and ask it to add them. The calculator follows instructions to receive the numbers, perform the addition, and show the answer.

A program does the same kind of work, but it can contain many more instructions and handle much more complicated tasks.

Examples of programs include:

- A calculator.
- A web browser.
- A banking application.
- A music player.
- A system that records purchases and payments.

## 3. What is programming?

**Programming** is the process of writing instructions that a computer can execute.

People use programming languages because ordinary human language is often too ambiguous for computers.

For example, a person might say:

> Add the amount to the account if the payment is valid.

A program needs this instruction to be expressed in precise steps:

1. Receive the payment amount.
2. Check that the amount is valid.
3. Identify the account.
4. Calculate the new balance.
5. Record the transaction.
6. Report whether the operation succeeded.

Programming is learning to describe a problem precisely and turn that description into instructions to be executed by the computer.

## 4. What is C++?

C++ is a general-purpose programming language. It is used to build many kinds of software, including:

- Operating-system components.
- Desktop applications.
- Games and graphics software.
- Databases.
- Embedded systems.
- Trading and financial infrastructure.

C++ gives programmers considerable control over how programs use memory and computer resources. It means programmers must learn to manage details carefully especially involving memory management.

This course uses **C++20** as its baseline. C++20 is a version of the C++ language standard. Your compiler must support the features used by a lesson.

## 5. How does a C++ program run?

A computer's processor does not directly understand the C++ source code you write. The source code must be translated into instructions the computer can execute.

A simplified process looks like this:

1. **Write source code:** You create a file such as `main.cpp`.
2. **Compile:** A C++ compiler checks the syntax and translates your source code.
3. **Link:** The linker combines the compiled parts and required libraries into an executable program.
4. **Run:** The operating system starts the executable, and the processor executes its instructions.

The compiler and linker are often invoked together by a command such as `g++`.

A simplified picture:

```text
C++ source code
      |
      v
   Compiler
      |
      v
 Object code
      |
      v
    Linker
      |
      v
 Executable program
      |
      v
 Operating system runs it
```

This is a simplified view. Real build systems may perform additional steps, especially in larger projects.

## 6. Your first C++ program

Create a file named `hello.cpp`:

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello, C++!" << '\n';
    return 0;
}
```

Let's understand it one piece at a time.

### `#include <iostream>`

This tells the compiler to make the standard input/output facilities available to this source file.

We need it because this program wants to print a message.

### `int main()`

`main` is where a normal C++ program begins executing.

The word `int` means this function returns an integer value. We will study functions and types in later lessons.

### `{` and `}`

These braces mark the beginning and end of the function's body. The instructions between them belong to `main`.

### `std::cout`

This is a standard C++ output stream. In this example, it sends text to the terminal.

### `<<`

This operator sends the text on its right to the output stream on its left.

### `"Hello, C++!"`

This is a piece of text, called a string literal.

### `\n`

This represents a newline. It moves the terminal cursor to the next line.

### `return 0;`

This ends `main` and reports that the program completed successfully.

Do not worry if some of these terms are unfamiliar. They will be explained in later lessons.

## 7. Compile and run the program

Save the file, open a terminal in the directory containing it, and run:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic hello.cpp -o hello
```

If compilation succeeds, run:

```bash
./hello
```

You should see:

```text
Hello, C++!
```

If the terminal says that `g++` cannot be found, your compiler may not be installed or may not be available through your PATH. Follow the setup guide for your operating system.

On Windows, you may run the generated executable as:

```powershell
.\hello.exe
```

## 8. Programs can work with information

A program becomes useful when it can receive, process, and produce information.

Consider a simple payment example:

```cpp
#include <iostream>

int main()
{
    int price = 100;
    int quantity = 3;
    int total = price * quantity;

    std::cout << "Total: " << total << '\n';

    return 0;
}
```

This program stores a price, a quantity, multiplies them, and displays the result.

The names `price`, `quantity`, and `total` are **variables**. A variable is a named piece of memory or a named location in memory in a program where a value can be stored. We will study variables and data types in Lesson 03.

For now, notice that the computer follows the instructions in order:

1. Store `100` in `price`.
2. Store `3` in `quantity`.
3. Multiply the two values.
4. Store the result in `total`.
5. Display the result.

## 9. Why are we studying financial systems?

A financial system is software that handles money-related information and operations.

Examples include:

- Recording deposits and withdrawals.
- Calculating account balances.
- Processing payments.
- Keeping transaction histories.
- Recording what an organization owns and owes.
- Managing orders in a financial market.

A small mistake in ordinary software might cause an inconvenient display problem. A mistake in financial software can cause incorrect balances, duplicate payments, lost records, or reports that cannot be trusted.

Imagine an account with GHS 500.00. A program should not accidentally record a withdrawal of GHS 50.00 as GHS 500.00.

This is why we will study more than how to make code run. We will also study how to make programs behave correctly.

## 10. What does correctness mean?

A program is correct when it behaves according to its requirements.

Suppose a program is meant to add two amounts. If it receives 20 and 30, it should produce 50.

But correctness involves more than the normal case. We should also ask:

- What if someone enters a negative amount?
- What if the amount is too large to represent?
- What if the input is not a number?
- What if the program stops halfway through an operation?
- What if the same payment is submitted twice?

These questions become increasingly important as programs become more complicated.

## 11. Common beginner mistakes

- **Typing without understanding:** Try to explain each line in your own words.
- **Skipping compiler messages:** Read errors from the first reported problem. Later errors may be consequences of the first one.
- **Forgetting to save:** Save your file before compiling again.
- **Confusing compiling with running:** Compiling creates the executable; running starts it.
- **Assuming that a program is correct because it runs:** A program can run successfully and still calculate the wrong result.


## 12. Further Reading

- **Programs & abstraction:** [0.2 — Introduction to programs and programming languages](https://www.learncpp.com/cpp-tutorial/introduction-to-programming-languages/)
- **Compilation & linking:** [0.5 — Introduction to the compiler, linker, and libraries](https://www.learncpp.com/cpp-tutorial/introduction-to-the-compiler-linker-and-libraries/)
- **First build & run:** [0.7 — Compiling your first program](https://www.learncpp.com/cpp-tutorial/compiling-your-first-program/)
- **C++20 standard flag:** [0.12 — Configuring your compiler: Choosing a language standard](https://www.learncpp.com/cpp-tutorial/configuring-your-compiler-choosing-a-language-standard/)
- **Statements & `main()`:** [1.1 — Statements and the structure of a program](https://www.learncpp.com/cpp-tutorial/statements-and-the-structure-of-a-program/)
- **Variables & values:** [1.4 — Variable assignment and initialization](https://www.learncpp.com/cpp-tutorial/variable-assignment-and-initialization/)

## 13. Exercises

Complete the exercises in `exercises/README.md`. Try them before looking at `solutions/README.md`.

## 14. Key takeaways

- A program is a set of instructions a computer can execute.
- Programming means expressing a problem as precise instructions.
- C++ is used for many kinds of software, including financial systems.
- A compiler translates C++ source code into a form that can be executed by the computer.
- A program that runs is not automatically a correct program.
- Financial software needs careful handling of information and operations.

## 15. What's next?

In the next lesson, we will look at how computers represent numbers. This matters because computers do not store numbers in the same way that people write them on paper.
