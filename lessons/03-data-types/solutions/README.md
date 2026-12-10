# Lesson 03 Solutions

## Exercise 1: Match the type

1. Product count: `int` for a simple small example.
2. Account active: `bool`.
3. Initial: `char`.
4. Temperature: `double`.
5. Full name: `std::string`.

Other integer types may be more appropriate for very large counts. The important point is to choose a type based on the value and required range.

## Exercise 2: Declare variables

```cpp
#include <string>

int age{21};
double height{1.75};
bool is_verified{true};
char grade{'B'};
std::string city{"Accra"};
```

## Exercise 3: Fix the code

```cpp
#include <iostream>

int main()
{
    double price{10.50};
    bool is_paid{true};
    char grade{'A'};

    std::cout << price << '\n';
    std::cout << std::boolalpha << is_paid << '\n';
    std::cout << grade << '\n';

    return 0;
}
```

The original code had three type mismatches:

- `10.50` is a fractional value, so `double` is appropriate for this demonstration.
- A Boolean uses `true` or `false`, not the text `"true"`.
- A character uses single quotes, such as `'A'`, not double quotes.

The `return 0;` is included to make successful program completion explicit.

## Exercise 4: Use constants

```cpp
#include <iostream>

int main()
{
    const int item_count{5};
    const int price_per_item{20};
    const int total{item_count * price_per_item};

    std::cout << "Total: " << total << '\n';
    return 0;
}
```

The total is 100.

## Exercise 5: Floating-point observation

1. The output is commonly close to `0.30000000000000004`.
2. Many decimal fractions cannot be represented exactly in binary floating-point. The stored values are approximations, and the arithmetic operates on those approximations.
3. No. Floating-point is useful for many calculations. It should be used with an understanding of its precision and rounding behaviour.

## Exercise 6: Financial representation

1. Store `1875`.
2. The integer counts pesewas.
3. The example assumes one Ghanaian cedi is divided into 100 pesewas.

## Engineering challenge: Design a simple record

```cpp
#include <iostream>
#include <string>

int main()
{
    const std::string product_name{"Notebook"};
    const int stock_quantity{25};
    const bool available{true};
    const int price_in_pesewas{1500};

    std::cout << "Product: " << product_name << '\n';
    std::cout << "Stock: " << stock_quantity << '\n';
    std::cout << "Available: " << std::boolalpha << available << '\n';
    std::cout << "Price in pesewas: " << price_in_pesewas << '\n';

    return 0;
}
```
