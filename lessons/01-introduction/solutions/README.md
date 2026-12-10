# Lesson 01 Solutions

These are sample answers. Your wording and implementation may differ while still being correct.

## Exercise 1: Explain the vocabulary

1. **Computer program:** A set of instructions that a computer can execute.
2. **Programming:** Writing and organizing instructions to solve a problem using a programming language.
3. **Compiler:** A tool that translates source code and checks it for language errors.
4. **Executable:** A program file that the operating system can start.
5. **Compiling versus running:** Compiling builds the program. Running starts the built program.

## Exercise 2: Your first change

```cpp
#include <iostream>

int main()
{
    std::cout << "I am learning C++ one step at a time." << '\n';
    return 0;
}
```

## Exercise 3: Print multiple lines

```cpp
#include <iostream>

int main()
{
    std::cout << "My name is Alex." << '\n';
    std::cout << "I am learning C++." << '\n';
    std::cout << "I want to understand financial systems." << '\n';

    return 0;
}
```

## Exercise 4: Calculate a simple total

```cpp
#include <iostream>

int main()
{
    const int price = 25;
    const int quantity = 4;
    const int total = price * quantity;

    std::cout << "Price: " << price << '\n';
    std::cout << "Quantity: " << quantity << '\n';
    std::cout << "Total: " << total << '\n';

    return 0;
}
```

The multiplication is 25 × 4 = 100.

## Exercise 5: Explain the steps

One reasonable sequence is:

1. Receive the deposit request.
2. Check that the account exists.
3. Check that the amount is valid.
4. Check that the request is authorized.
5. Calculate the new balance safely and accurately.
6. Record the deposit.
7. Confirm that the operation completed.

A real financial system needs additional protections, such as duplicate-request handling and reliable transaction recording. We will study these later.

## Engineering challenge: What could go wrong?

Possible answers:

| Problem                                              | Possible prevention                                               |
| ---------------------------------------------------- | ----------------------------------------------------------------- |
| The source account does not exist                    | Verify both accounts before transferring                          |
| The source account has insufficient funds            | Check available funds before accepting the transfer               |
| The amount is invalid                                | Validate the amount and reject invalid requests                   |
| The system stops after debiting but before crediting | Use an atomic transaction so both changes succeed or neither does |
| The same request is processed twice                  | Use a unique transaction or idempotency identifier                |

These are introductory ideas. Later lessons will explain the technical mechanisms behind them.
