# Lesson 04 Solutions

## Exercise 1: Explain memory

1. **RAM:** Working memory used by programs while they run.
2. **Why programs need memory:** They need somewhere to keep instructions, variables, and other data during execution.
3. **Memory address:** An identifier for a location in a program's address space.
4. **Pointer:** An object that can store the address of another object or function, or a null pointer value.
5. **`nullptr`:** The C++ null pointer literal. It represents a pointer that does not point to an object or function.

## Exercise 2: Use sizeof

```cpp
#include <iostream>

int main()
{
    std::cout << "char: " << sizeof(char) << '\n';
    std::cout << "int: " << sizeof(int) << '\n';
    std::cout << "long long: " << sizeof(long long) << '\n';
    std::cout << "float: " << sizeof(float) << '\n';
    std::cout << "double: " << sizeof(double) << '\n';
    std::cout << "bool: " << sizeof(bool) << '\n';

    return 0;
}
```

The results are measured in bytes. Some sizes are guaranteed by the C++ standard, while others can vary by implementation.

## Exercise 3: Inspect an address

```cpp
#include <iostream>

int main()
{
    int value{25};

    std::cout << "Value: " << value << '\n';
    std::cout << "Address: " << &value << '\n';

    return 0;
}
```

The address is not guaranteed to remain the same between executions. Operating systems and runtime environments can place objects at different addresses.

## Exercise 4: Use a pointer

```cpp
#include <iostream>

int main()
{
    int score{90};
    int* score_pointer{&score};

    std::cout << "Value: " << score << '\n';
    std::cout << "Address: " << &score << '\n';
    std::cout << "Through pointer: " << *score_pointer << '\n';

    return 0;
}
```

## Exercise 5: Check for nullptr

```cpp
#include <iostream>

int main()
{
    int* pointer{nullptr};

    if (pointer == nullptr)
    {
        std::cout << "Pointer is null.\n";
    }

    int value{42};
    pointer = &value;

    if (pointer != nullptr)
    {
        std::cout << "Value: " << *pointer << '\n';
    }

    return 0;
}
```

## Exercise 6: Object size

1. Record the values produced by your own compiler.
2. No. The compiler may insert padding between members or at the end of the structure.
3. **Padding** is unused space inserted into an object's layout to satisfy alignment requirements.

## Engineering challenge: Safe pointer use

```cpp
#include <iostream>

int main()
{
    int amount{100};
    int* amount_pointer{nullptr};

    amount_pointer = &amount;

    if (amount_pointer != nullptr)
    {
        std::cout << "Amount: " << *amount_pointer << '\n';
    }

    return 0;
}
```

The pointer refers to a local variable whose lifetime continues until the end of `main`, so it is valid when dereferenced.
