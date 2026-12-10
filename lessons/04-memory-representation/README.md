# Lesson 04: Memory Representation

## 1. What you will learn

By the end of this lesson, you should be able to:

- Explain what computer memory is used for while a program runs.
- Understand that variables occupy storage.
- Use `sizeof` to inspect the size of a type or object.
- Explain what a memory address is.
- Recognize a pointer at a basic level.
- Understand object lifetime and why using an expired object is unsafe.
- Understand that alignment, padding, and object layout can vary by platform.
- Explain why memory representation and serialization rules matter in financial software.

This lesson introduces memory without expecting you to understand advanced pointers or manual memory management.

## 2. What is memory?

A computer needs a place to keep information while programs are running.

For example, when a program stores a customer's name, checks an account flag, or calculates a balance in pesewas, it needs working storage for those values.

The computer's main memory is commonly called **RAM**. RAM holds data and instructions for programs that are actively running.

A simple way to compare storage layers:

- Persistent storage (such as an SSD) keeps files when the computer is turned off.
- RAM holds active data while a program is running.
- The CPU reads instructions and data from memory and performs calculations.

This is a simplified model of a modern computer, but it is enough for building safe mental habits.

## 3. Variables occupy storage

Consider:

```cpp
int quantity{5};
```

The program creates an object named `quantity` that stores the value `5`.

That object takes up a specific number of bytes in memory. The exact byte count depends on the type and the target platform (compiler, operating system, and CPU architecture).

Use `sizeof` to check how many bytes a type or object uses:

```cpp
#include <iostream>

int main()
{
    int quantity{5};
    long long balance_pesewas{125000};

    std::cout << "Size of quantity: " << sizeof(quantity) << " bytes\n";
    std::cout << "Size of long long: " << sizeof(balance_pesewas) << " bytes\n";

    return 0;
}
```

Key facts about `sizeof`:

- `sizeof` is evaluated at compile time for most expressions (it does not evaluate a side-effecting expression like `sizeof(x++)`).
- It returns a value of type `std::size_t`, which is an unsigned integer type used for sizes and counts.
- Do not assume every type has the same size on every machine. The C++ standard sets minimum guarantees, while exact widths can be implementation-dependent.

## 4. What is a memory address?

Every byte in a program's address space has an address that identifies where it lives.

In C++, the **address-of operator** (`&`) gives you the memory address of an object:

```cpp
#include <iostream>

int main()
{
    int quantity{5};

    std::cout << "Value:   " << quantity << '\n';
    std::cout << "Address: " << &quantity << '\n';

    return 0;
}
```

The printed address looks like a hexadecimal number (such as `0x7ffd...`). It is not the value stored inside `quantity`; it tells you where `quantity` is located during that run of the program.

Addresses can change from one run to another and across different machines or operating systems. Do not write code that hardcodes or relies on a specific memory address.

## 5. What is a pointer?

A **pointer** is an object whose value is a memory address (of another object or function) or a special null value.

Example:

```cpp
#include <iostream>

int main()
{
    int balance_pesewas{1250};
    int* balance_ptr{&balance_pesewas};

    std::cout << "Direct value:  " << balance_pesewas << '\n';
    std::cout << "Address stored: " << balance_ptr << '\n';
    std::cout << "Via pointer:   " << *balance_ptr << '\n';

    return 0;
}
```

Here is what each piece does:

- `balance_pesewas` stores the integer `1250`.
- `&balance_pesewas` gets the memory address of `balance_pesewas`.
- `balance_ptr` has type `int*` (pointer to `int`) and stores that address.
- `*balance_ptr` uses the **dereference operator** (`*`) to access the `int` object at that address (`1250`).

```svg
<svg xmlns="[http://www.w3.org/2000/svg](http://www.w3.org/2000/svg)" viewBox="0 0 620 190" width="100%" role="img" aria-label="Diagram showing pointer variable balance_ptr storing the memory address of balance_pesewas which holds value 1250">
  <defs>
    <marker id="ptr-arrow" viewBox="0 0 10 10" refX="8" refY="5" markerWidth="6" markerHeight="6" orient="auto-start-reverse">
      <path d="M 0 1 L 10 5 L 0 9 z" fill="currentColor" />
    </marker>
  </defs>

  <rect x="24" y="28" width="220" height="130" rx="8" fill="currentColor" fill-opacity="0.06" stroke="currentColor" stroke-width="1.5" />
  <text x="134" y="54" font-size="14" font-weight="bold" text-anchor="middle" fill="currentColor">balance_ptr (int*)</text>
  <text x="134" y="82" font-size="13" text-anchor="middle" fill="currentColor">Stored value: address</text>
  <text x="134" y="104" font-size="13" text-anchor="middle" fill="currentColor">of balance_pesewas</text>
  <text x="134" y="136" font-size="12" text-anchor="middle" fill="currentColor">*balance_ptr reads 1250</text>

  <rect x="366" y="28" width="230" height="130" rx="8" fill="var(--accent)" fill-opacity="0.12" stroke="currentColor" stroke-width="1.5" />
  <text x="481" y="54" font-size="14" font-weight="bold" text-anchor="middle" fill="currentColor">balance_pesewas (int)</text>
  <text x="481" y="84" font-size="14" font-weight="bold" text-anchor="middle" fill="currentColor">Stored value: 1250</text>
  <text x="481" y="114" font-size="12" text-anchor="middle" fill="currentColor">Lives at &balance_pesewas</text>
  <text x="481" y="136" font-size="12" text-anchor="middle" fill="currentColor">Occupies sizeof(int) bytes</text>

  <line x1="244" y1="93" x2="362" y2="93" stroke="currentColor" stroke-width="1.6" fill="none" marker-end="url(#ptr-arrow)" />
  <text x="303" y="80" font-size="12" text-anchor="middle" fill="currentColor">points to</text>
</svg>
```

Pointers are useful, but they require care. You should only dereference a pointer when it points to a live, valid object of the matching type.

## 6. The null pointer

Sometimes a pointer does not currently point to any object.

C++ provides `nullptr` to represent a null pointer:

```cpp
int* active_ledger_ptr{nullptr};
```

Never dereference a null pointer:

```cpp
int* pointer{nullptr};
// std::cout << *pointer; // Undefined behavior
```

Dereferencing a null pointer or an invalid pointer causes **undefined behavior**, meaning the C++ standard places no guarantees on what happens (it may crash immediately, corrupt data, or appear to work in one test and fail in another).

You can check whether a pointer is non-null before dereferencing it:

```cpp
if (pointer != nullptr)
{
    std::cout << *pointer << '\n';
}
```

Checking for `nullptr` only tells you the pointer is not null. It cannot detect a pointer that still holds the old address of an object that has already been destroyed.

## 7. What is object lifetime?

An object has a **lifetime**: the span of execution during which the object exists, is initialized, and can be safely used.

For example:

```cpp
#include <iostream>

int main()
{
    {
        int temp_fee{50};
        std::cout << temp_fee << '\n';
    } // temp_fee's lifetime ends at the closing brace

    // Using temp_fee here is invalid because it no longer exists.
    return 0;
}
```

Local variables created inside a block exist until execution leaves that block. If a pointer or reference keeps the address of a local variable after that variable goes out of scope, the pointer is **dangling**.

C++ has different storage durations and lifetime rules, which we will examine in later lessons on functions, dynamic allocation, and RAII.

For now, follow this rule strictly:

**Do not use an object after its lifetime has ended.**

## 8. Alignment, padding, and why object layout matters

A C++ `struct` groups related fields into one object:

```cpp
struct LedgerEntry
{
    char currency_code; // 1 byte
    long long amount_pesewas; // typically 8 bytes
};
```

Processors often read memory most efficiently when values sit at addresses that are multiples of their **alignment** requirement (for example, an 8-byte integer at an address divisible by 8).

To satisfy alignment requirements, the compiler may insert unused bytes between members. Those unused bytes are called **padding**.

Because of padding, `sizeof(LedgerEntry)` can be larger than `sizeof(char) + sizeof(long long)`. Reordering members (for example, placing `long long` before `char`) can also change how much padding is needed.

You can inspect these sizes on your own system in `examples/object_size.cpp`. The exact layout can differ across compilers, flags, and platforms.

## 9. Memory is not a file format and why it matters in finance

It is tempting to take a `struct` in memory and write its raw bytes straight to a file, database, or network socket, then read those raw bytes back later.

Do not treat raw memory bytes as a portable file or wire format:

- **Padding bytes:** Unused padding bytes can hold uninitialized values and vary across compilers or platforms.
- **Type size and endianness:** Integer widths and byte order (such as big-endian vs. little-endian) are not uniform across all systems.
- **Invariants:** Many types (such as `std::string`) manage internal state or pointers that raw byte copies cannot safely reconstruct.
- **Versioning:** Financial records evolve over time, so formats need explicit schemas, validation, and version handling.

In financial software, memory choices matter in two ways:

1. **Capacity and safety:** Choosing a type that is too small (or allowing overflow or invalid pointers) risks wrong balances or crashes.
2. **Explicit boundaries:** Converting between in-memory C++ types and external files or messages should use explicit encoding and validation rather than raw memory dumps.

## 10. A memory safety example

Open `examples/pointer_basics.cpp`.

It demonstrates:

- Declaring and initializing an integer variable.
- Printing its memory address with `&`.
- Storing that address in a pointer and reading the value with `*`.
- Initializing a pointer to `nullptr` and checking it safely.

The example uses automatic local variables and does not use manual heap allocation (`new` or `delete`).

## 11. Common beginner mistakes

- **Confusing a value with its address:** `quantity` is the stored value; `&quantity` is where it lives in memory.
- **Dereferencing a null pointer:** Always ensure a pointer refers to a valid object before dereferencing.
- **Keeping pointers after an object's lifetime:** Leaving a block ends a local variable's lifetime and can leave a dangling pointer.
- **Guessing object sizes:** Use `sizeof` instead of assuming `int` or a `struct` has a fixed size everywhere.
- **Assuming structures have no padding:** Compilers may insert padding to satisfy alignment rules.
- **Treating raw memory bytes as a portable file format:** Use explicit serialization and validation for files and network data.

## 12. Further reading

- **Object sizes and `sizeof`:** [LearnCpp.com - 4.3 Object sizes and the sizeof operator](https://www.learncpp.com/cpp-tutorial/object-sizes-and-the-sizeof-operator/)
- **Pointers and `nullptr`:** [LearnCpp.com - 12.7 Introduction to pointers](https://www.learncpp.com/cpp-tutorial/introduction-to-pointers/) and [LearnCpp.com - 12.8 Null pointers](https://www.learncpp.com/cpp-tutorial/null-pointers/)
- **Object layout, alignment, and `sizeof` reference:** [cppreference.com - `sizeof` operator](https://en.cppreference.com/w/cpp/language/sizeof) and [cppreference.com - Object alignment](https://en.cppreference.com/w/cpp/language/object#Alignment)

## 13. Exercises

Complete `exercises/README.md` before reading the solutions.

## 14. Key takeaways

- Programs use RAM to store active data while running.
- Variables are objects that occupy storage, and `sizeof` reports size in bytes (`std::size_t`).
- The `&` operator yields an object's address; a pointer stores an address, and `*` dereferences it.
- Dereferencing `nullptr` or an expired (dangling) pointer causes undefined behavior.
- Alignment and padding can affect `sizeof`, and raw memory bytes are not a portable serialization format.

## 15. What's next?

In the next lesson, we will look at operating systems and how they help programs interact with files, memory, processes, and devices.
