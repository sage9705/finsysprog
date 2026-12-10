# Lesson 03 Exercises

## Exercise 1: Match the type

Choose a suitable type for each value:

1. Number of products in a basket.
2. Whether an account is active.
3. A person's first initial.
4. A temperature that may contain a fractional part.
5. A customer's full name.

Explain each choice.

## Exercise 2: Declare variables

Write declarations for:

- An integer named `age` with value 21.
- A `double` named `height` with value 1.75.
- A Boolean named `is_verified` with value `true`.
- A character named `grade` with value `'B'`.
- A string named `city` with value `"Accra"`.

## Exercise 3: Fix the code

The following program contains mistakes. Correct it.

```cpp
#include <iostream>

int main()
{
    int price = 10.50;
    bool is_paid = "true";
    char grade = "A";

    std::cout << price << '\n';
    std::cout << is_paid << '\n';
    std::cout << grade << '\n';
}
```

Explain what was wrong.

## Exercise 4: Use constants

Write a program that stores:

- A constant number of items: 5.
- A constant price per item: 20.
- A total calculated from those values.

Print the total.

## Exercise 5: Floating-point observation

Compile and run `examples/floating_point.cpp`.

1. What value is printed?
2. Why might the printed result not be exactly `0.3`?
3. Does this mean floating-point numbers should never be used?

## Exercise 6: Financial representation

Represent GHS 18.75 as a whole number of pesewas.

1. What integer value would you store?
2. What does that integer count?
3. What assumption about the currency are you making?

## Engineering challenge: Design a simple record

Write a program that represents a basic product with:

- A name.
- A whole-number stock quantity.
- A Boolean indicating whether it is available.
- A price represented in whole pesewas.

Print all the values with clear labels.

Do not add payment processing or database functionality.
