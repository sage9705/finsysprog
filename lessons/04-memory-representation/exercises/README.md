# Lesson 04 Exercises

## Exercise 1: Explain memory

In your own words, explain:

1. What is RAM?
2. Why does a running program need memory?
3. What is a memory address?
4. What is a pointer?
5. What does `nullptr` mean?

## Exercise 2: Use sizeof

Write a program that prints the size of:

- `char`
- `int`
- `long long`
- `float`
- `double`
- `bool`

Use `sizeof`.

Do not assume the output will be identical on every computer.

## Exercise 3: Inspect an address

Write a program that:

1. Creates an integer variable with value 25.
2. Prints the value.
3. Prints its address using `&`.

Run the program more than once. Does the address always stay the same?

## Exercise 4: Use a pointer

Create an integer named `score` with value 90.

Create a pointer that stores the address of `score`.

Print:

- The value of `score`.
- The address of `score`.
- The value obtained by dereferencing the pointer.

## Exercise 5: Check for nullptr

Create an integer pointer initialized to `nullptr`.

Write an `if` statement that prints a message when the pointer is null.

Then make the pointer refer to a valid integer and print the pointed-to value.

## Exercise 6: Object size

Compile and run `examples/object_size.cpp`.

1. Record the sizes printed on your computer.
2. Is the size of `Example` necessarily the sum of its member sizes?
3. What is padding?

## Engineering challenge: Safe pointer use

Write a program that:

1. Declares an integer with value 100.
2. Declares a pointer initialized to `nullptr`.
3. Assigns the address of the integer to the pointer.
4. Checks that the pointer is not null.
5. Prints the pointed-to value.

Do not use `new` or `delete`.
