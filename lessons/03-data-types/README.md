
# Lesson 03: Data Types

## 1. What you will learn

By the end of this lesson, you should be able to:

- Explain what a data type is.
- Recognize common C++ built-in types.
- Declare and initialize variables, and spot uninitialized-variable traps.
- Distinguish whole numbers from floating-point numbers.
- Understand `const`, and recognize `constexpr` and `consteval` at a beginner level.
- Choose a sensible type for simple examples.
- Explain why the type used for money needs special care.

## 2. What is data?

Programs work with information. That information might be:

- A person's age.
- A product price.
- A customer's name.
- Whether a payment was accepted.
- The number of items in an order.

These values are not all the same kind of information.

A person's name is text. An age is a whole number. A payment status can be true or false.

C++ uses **data types** to describe what kind of value a variable is intended to hold, how much memory it typically needs, and what operations make sense on it.

## 3. What is a variable?

A variable is a named object that stores a value in memory.

For example:

```cpp
int age = 25;
```

This declares a variable named `age`, gives it the type `int`, and initializes it with the value `25`.

You can think of a variable as a labelled container. The label is its name, and the type tells C++ what kind of value it holds and how to interpret the bits inside.

## 4. Common built-in types

| Type          | General purpose             | Example                             |
| ------------- | --------------------------- | ----------------------------------- |
| `int`       | Whole numbers               | `int count = 10;`                 |
| `long long` | Larger-range integer values | `long long population = 8000000;` |
| `double`    | Floating-point numbers      | `double temperature = 26.5;`      |
| `char`      | A single character          | `char grade = 'A';`               |
| `bool`      | True or false               | `bool paid = true;`               |

This table covers the core types you will use first. C++ also includes other built-in and standard types (such as `float`, `unsigned` integers, fixed-width integers like `std::int64_t`, and `void`), which we will introduce as you need them.

The exact ranges of integer types depend on the implementation, except where the standard specifies minimum requirements. We will look at fixed-width and portable integer types in later lessons.

## 5. Declaring and initializing variables

A **declaration** introduces a variable name and type to the compiler:

```cpp
int quantity;
```

**Initialization** gives a variable its first value when it is created:

```cpp
int quantity = 5;       // copy initialization
int count(5);           // direct initialization
int safe_count{5};      // list (brace) initialization
```

For beginners, **brace initialization** (`{}`) is a strong habit because it rejects **narrowing conversions**, which are conversions that could otherwise lose information or fraction parts:

```cpp
int valid_items{5};     // OK
// int bad_items{5.5};  // Compiler error: narrowing conversion from double to int
```

The second line is commented out because it will not compile.

Also watch out for **uninitialized** local variables:

```cpp
int balance;
// Reading `balance` before giving it a value is undefined behavior.
```

Always give a variable a clear initial value before using it.

## 6. Whole numbers and decimal numbers

An **integer type** stores exact whole numbers (positive, zero, or negative):

```cpp
int number_of_items = 4;
```

A **floating-point type** stores an approximation of a real number using a sign, significand (digits), and exponent:

```cpp
double temperature = 26.5;
```

Floating-point numbers are well suited for scientific measurements, sensor readings, and continuous physical quantities. However, binary floating-point cannot represent every decimal fraction exactly, just as `1/3` cannot be written as a finite decimal (`0.3333...`).

For example, `0.1` has no exact finite representation in standard binary floating-point. That tiny representation error can accumulate when you add or compare decimal amounts.

You can observe this behavior in `examples/floating_point.cpp`.

## 7. Text and characters

A `char` represents a single character (such as a letter, digit symbol, or punctuation mark):

```cpp
char initial = 'A';
```

A string represents a sequence of characters:

```cpp
#include <string>

std::string customer_name = "Ama";
```

Notice the quote rule:

- Single quotes `'A'` create a **character literal** (`char`).
- Double quotes `"Ama"` create a **string literal** (which can initialize a `std::string`).

Because `std::string` comes from the C++ standard library rather than being a core keyword, you must `#include <string>`.

## 8. Boolean values

A `bool` holds one of two truth values: `true` or `false`:

```cpp
bool payment_received = true;
bool account_locked = false;
```

Boolean variables make control flow and business rules readable. Instead of guessing what `int status = 1;` means, `bool account_locked = false;` states the condition directly.

## 9. Constants: `const`, `constexpr`, and `consteval`

Many values in a program should not change after they are set, such as the number of days in a week, a fixed fee, or a transfer cap. C++20 gives you three related keywords for constant values and compile-time work.

### `const`: Cannot be reassigned through this name

`const` means the variable cannot be modified after it is initialized:

```cpp
const int days_in_a_week = 7;
// days_in_a_week = 8; // Compiler error: assignment of read-only variable
```

A `const` variable can still get its value while the program is running (for example, from user input or a runtime calculation). Its job is to stop accidental changes after setup, not to force compile-time evaluation.

### `constexpr`: Allowed to run at compile time

`constexpr` means a variable or function can be evaluated at compile time when given constant inputs:

```cpp
constexpr int pesewas_per_cedi = 100;
constexpr int daily_limit_cedis = 5000;
constexpr int daily_limit_pesewas = daily_limit_cedis * pesewas_per_cedi; // 500000
```

When used on a variable, `constexpr` requires a compile-time constant value. When used on a function, the compiler can evaluate it at compile time if the arguments are known at compile time, or at runtime if the arguments are runtime values.

### `consteval`: Must run at compile time

Introduced in C++20, `consteval` creates an **immediate function**. Every call to a `consteval` function must be evaluated at compile time. It can never be deferred to runtime.

```cpp
consteval int cedis_to_pesewas(int cedis)
{
    return cedis * 100;
}

constexpr int fixed_fee = cedis_to_pesewas(15); // OK: 1500 computed at compile time

int user_cedis = 15;
// int runtime_fee = cedis_to_pesewas(user_cedis); // Error: user_cedis is not a compile-time constant
```

Why bother with `consteval`? It acts as a strict guard for fixed compile-time calculations. If a function is meant only for compile-time constants and someone passes a runtime variable by mistake, the compiler catches it immediately instead of compiling a runtime call.

### Quick comparison

- **`const`**: Do not overwrite this variable after initialization. Value may come at runtime.
- **`constexpr`**: Can be evaluated at compile time (and a `constexpr` function can also run at runtime with non-constant inputs).
- **`consteval`**: Must be evaluated at compile time. Never runs at runtime.

You do not need `consteval` for basic programs yet, so treat it as a useful C++20 tool to recognize when reading modern code.

## 10. Choosing a type for a simple financial example

Suppose you want to represent an amount in whole pesewas:

```cpp
constexpr int pesewas_per_cedi = 100;
int amount_in_pesewas = 12 * pesewas_per_cedi + 50; // 1250 pesewas (GHS 12.50)
```

This represents GHS 12.50 assuming 1 cedi equals 100 pesewas.

Keep in mind that this is a starting teaching example. Real financial software must also account for:

- Currency rules and minor-unit scales (not every currency uses 100 minor units).
- Maximum supported balances and intermediate multiplication results (to avoid overflow).
- Input validation, rounding rules, and auditability.

Avoid using `double` for money just because currency amounts often have a decimal point. Binary floating-point approximations can introduce subtle rounding discrepancies.

## 11. A complete example

Open `examples/customer_record.cpp`.

It brings several types and constant rules together to model a simple customer record:

- Customer name (`std::string`).
- Customer age (`int`).
- Account status flags (`bool`).
- Balance in whole pesewas (`int` or `long long`).
- Fixed conversion and limit constants (`const` or `constexpr`).

The program is intentionally small and is not a production banking system.

## 12. Common beginner mistakes

- **Using a type without thinking about the value:** Names belong in `std::string`, while counts belong in integer types.
- **Confusing `'A'` with `"A"`:** Single quotes denote a `char`; double quotes denote a string literal.
- **Reading an uninitialized variable:** Always initialize variables before reading them.
- **Assuming `double` stores every decimal exactly:** Binary floating-point is an approximation for many decimal fractions.
- **Reassigning a `const` variable:** Once initialized, a `const` object cannot be assigned a new value.
- **Passing runtime variables to `consteval`:** A `consteval` function requires compile-time constant arguments.
- **Assuming `int` has the same size on every machine:** Exact bit width depends on the platform and ABI.

## 13. Further reading

- **Variables and initialization:** [LearnCpp.com - 1.4 Variable assignment and initialization](https://www.learncpp.com/cpp-tutorial/variable-assignment-and-initialization/)
- **Fundamental data types (`char`, `bool`, `int`, `double`):** [LearnCpp.com - 4.1 Fundamental data types](https://www.learncpp.com/cpp-tutorial/fundamental-data-types/)
- **Floating-point numbers and precision:** [LearnCpp.com - 4.8 Floating point numbers](https://www.learncpp.com/cpp-tutorial/floating-point-numbers/)
- **Compile-time constants and immediate functions:** [cppreference.com - `constexpr` specifier and `consteval` specifier](https://en.cppreference.com/w/cpp/language/constexpr)

## 14. Exercises

Complete `exercises/README.md` before reading the solutions.

## 15. Key takeaways

- A data type describes what kind of value a variable holds and how it behaves.
- Brace initialization (`{}`) helps catch narrowing conversions early, and variables should always be initialized.
- Integer types store whole numbers; floating-point types approximate real numbers.
- `const` prevents reassignment after initialization; `constexpr` and `consteval` deal with compile-time evaluation.
- Financial code requires careful type selection rather than defaulting to `double`.

## 16. What's next?

In the next lesson, we will look at memory: where variables live while a program is running, and why their size and representation matter.
