
# Lesson 02: How Computers Represent Numbers

## 1. What you will learn

By the end of this lesson, you should be able to:

- Explain what a bit and a byte are.
- Read simple binary numbers.
- Convert small binary numbers to decimal.
- Explain why computers use binary.
- Understand that a computer has a limited number of bits available for a value.
- Recognize why number representation matters in financial software.

You do not need to know binary before this lesson. We will build the idea one step at a time.

## 2. Why do computers use numbers internally?

People usually write numbers using the decimal system. Decimal uses ten symbols:

```text
0 1 2 3 4 5 6 7 8 9
```

Computers are built from electronic circuits that can reliably distinguish two states. We describe those states as:

- `0`: off or low.
- `1`: on or high.

The exact physical meaning depends on the circuit, but the key idea is that two clear states are much easier to distinguish reliably than ten different levels.

A number written using only `0` and `1` is in **binary**.

## 3. What is a bit and a byte?

A **bit** (short for *binary digit*) is the smallest unit of digital information. A single bit can be in one of two states: `0` or `1`.

Think of a bit like a single switch that is either off (`0`) or on (`1`):

```text
0
1
```

A **byte** is a group of eight bits on modern systems. Grouping bits gives you a standard unit of memory size and lets you represent many more patterns than a single bit can.

Here is an example of one byte (eight bits):

```text
01000001
```

Each of the 8 positions gives you **2 choices** (`0` or `1`), not 1 choice. Do not confuse the **number of choices** (`2`) with the **digit value** (`0` or `1`).

Start small to see why we multiply by `2`:

- **1 bit:** `2` choices (`0` or `1`) -> `2` patterns.
- **2 bits:** Each of the 2 positions has `2` choices (`0` or `1`), giving `2 × 2 = 4` patterns (`00`, `01`, `10`, `11`).
- **8 bits (1 byte):** Each of the 8 positions has `2` choices (`0` or `1`), so you multiply `2` eight times:

```text
2 × 2 × 2 × 2 × 2 × 2 × 2 × 2 = 256 possible bit patterns
```

Those patterns run from `00000000` through `11111111`:

```text
00000000
00000001
00000010
...
11111111
```

There are 256 patterns in total. Also note that leading zeros, such as writing `00000101` instead of `101`, do not change the numeric value, just as `05` and `5` mean the same thing in decimal.

## 4. Understanding binary place values

In both decimal and binary, **where** a digit sits tells you how much that digit is worth.

In decimal (base 10), there are ten symbols, so each step to the left multiplies a column's place value by `10`:

```text
347 = (3 × 100) + (4 × 10) + (7 × 1)
```

Binary (base 2) follows the exact same rule, except there are only two symbols (`0` and `1`), so each step to the left multiplies a column's place value by `2`:

| Position (right to left) | Power of 2 | Place Value |
| ------------------------ | ---------: | ----------: |
| 1st                      |        2⁰ |           1 |
| 2nd                      |        2¹ |           2 |
| 3rd                      |        2² |           4 |
| 4th                      |        2³ |           8 |
| 5th                      |        2⁴ |          16 |
| 6th                      |        2⁵ |          32 |
| 7th                      |        2⁶ |          64 |
| 8th                      |        2⁷ |         128 |

Consider the binary value:

```text
00000101
```

Line up the binary digits with their place values from right to left:

```text
Binary digit:  0   0   0   0   0   1   0   1
Place value:  128  64  32  16   8   4   2   1
```

A `0` means that place value is not included (`0` times its place value). A `1` means that place value is included (`1` times its place value). Add the place values for the `1` bits:

```text
4 + 1 = 5
```

Therefore:

```text
00000101 (binary) = 5 (decimal)
```

## 5. Converting decimal to binary

To convert a decimal number to binary, find which binary place values (powers of two) add up to that number.

Think of binary place values like weights of size `1, 2, 4, 8, 16, 32...`, where you can use **at most one** of each weight (`1` means include it, `0` means skip it).

Let's convert the decimal number `13` to binary:

1. **Choose the starting column:** List the powers of two from right to left (`1, 2, 4, 8, 16...`) and stop at the largest one that is not bigger than `13`. Since `16` is bigger than `13`, we start at `8` and use these four columns:

```text
8   4   2   1
```

2. **Work from left to right**, putting `1` if the column fits into what remains and `0` if it is too large:
   - **Check `8`:** `13` is at least `8`, so put `1` in the `8` column and subtract `8` (`13 - 8 = 5` left).
   - **Check `4`:** `5` is at least `4`, so put `1` in the `4` column and subtract `4` (`5 - 4 = 1` left).
   - **Check `2`:** `1` is less than `2`, so put `0` in the `2` column (`1` still left).
   - **Check `1`:** `1` equals `1`, so put `1` in the `1` column and subtract `1` (`0` left).

Reading the bits across the columns (`8`, `4`, `2`, `1`) gives:

```text
Binary digit:  1   1   0   1
Place value:   8   4   2   1
```

Check your work by adding the `1` columns back together: `8 + 4 + 1 = 13`.

So:

```text
13 (decimal) = 1101 (binary)
```

You can also convert numbers using repeated division by two, which is helpful for larger numbers, though this column-weight method works well for small numbers like `13`.

## 6. Why does the number of bits matter?

A fixed number of bits can represent only a limited number of patterns.

With one bit:

```text
0
1
```

There are 2 possible patterns.

With two bits:

```text
00
01
10
11
```

There are 4 possible patterns.

With three bits, there are 8 patterns.

### Listing Patterns Systematically

To make sure you do not miss or repeat a pattern, list them in a steady order, much like rolling numbers on an odometer from right to left:

- **2 bits (4 patterns):** Keep the left bit fixed while cycling the right bit (`0`, then `1`), then switch the left bit:

  1. `00`
  2. `01`
  3. `10`
  4. `11`
- **3 bits (8 patterns):** Start with the leftmost bit set to `0` and list all four 2-bit patterns after it, then set the leftmost bit to `1` and list those same four patterns after it:

  1. `000`
  2. `001`
  3. `010`
  4. `011`
  5. `100`
  6. `101`
  7. `110`
  8. `111`

Notice how adding one more bit doubles the list: the four 2-bit patterns appear once prefixed with `0` and once prefixed with `1`, giving `4 × 2 = 8` patterns.

In general, `n` bits can represent `2^n` different patterns.

For example:

- 8 bits: 256 patterns.
- 16 bits: 65,536 patterns.
- 32 bits: 4,294,967,296 patterns.
- 64 bits: 18,446,744,073,709,551,616 patterns.

These counts describe patterns, not necessarily the range of positive numbers. Some representations reserve patterns for negative numbers or other meanings.

## 7. Unsigned and signed numbers

An unsigned integer representation uses its available patterns for non-negative values.

For example, an 8-bit unsigned value can represent:

```text
0 to 255
```

A common signed integer representation uses two's complement. An 8-bit signed value can represent:

```text
-128 to 127
```

Why is the positive maximum smaller? Some bit patterns are used to represent negative values.

You do not need to calculate two's complement by hand yet. Remember that signed and unsigned types have different ranges.

## 8. What happens when a number is too large?

A type cannot represent every possible number. It has a defined range.

For an unsigned integer type, arithmetic is performed modulo one more than its maximum value. For example, an 8-bit unsigned value has a range of 0 to 255. Adding 1 to 255 produces 0 in that 8-bit arithmetic model.

Signed integer overflow in C++ is different: if a signed arithmetic operation produces a value outside the representable range, the behaviour is undefined. You must not rely on it wrapping around.

We will study these issues more carefully in later lessons.

## 9. Why this matters for financial software

Imagine storing a balance as a whole number of pesewas.

GHS 12.34 can be represented as:

```text
1234 pesewas
```

If a program uses an integer type, it still has a maximum value. A sufficiently large amount or calculation can exceed that limit.

You must therefore consider:

- Which integer type is suitable?
- What is the maximum amount the application must support?
- Can multiplication produce a larger value than the stored amount?
- What should happen if a calculation exceeds the supported range?

Choosing a type is part of designing the limits and safety of a system.

## 10. A small C++ example

Open `examples/binary_values.cpp`.

The program uses an integer and prints it in decimal and binary. It uses `std::bitset` to display a fixed number of bits.

The `std::bitset` type is a convenient teaching tool. It displays a bit pattern; it is not a replacement for understanding the actual C++ integer type used by a program.

## 11. Common beginner mistakes

- **Reading binary as decimal:** `101` in binary is five, not one hundred and one.
- **Forgetting place values:** Binary positions represent powers of two.
- **Assuming more bits always means a signed value:** The interpretation depends on the type and representation.
- **Assuming overflow is harmless:** Overflow rules differ between signed and unsigned integer arithmetic.
- **Thinking every number is stored as text:** Numeric values and text containing digits are different kinds of data.

## 12. Further reading

- **Fixed-size bit sequences (`std::bitset`):** [cppreference.com — std::bitset](https://en.cppreference.com/w/cpp/utility/bitset)
- **Binary conversion & number systems:** [LearnCpp.com — O.4 Converting integers between binary and decimal representation](https://www.learncpp.com/cpp-tutorial/converting-integers-between-binary-and-decimal-representation/)
- **Signed vs. unsigned types & ranges:** [LearnCpp.com — 4.4 Signed integers](https://www.learncpp.com/cpp-tutorial/signed-integers/) and [LearnCpp.com — 4.5 Unsigned integers, and why to avoid them](https://www.learncpp.com/cpp-tutorial/unsigned-integers-and-why-to-avoid-them/)
- **Practical integer overflow & wrap-around traps:** [SpaceComplexity — Integer Overflow in C++ Coding Interviews](https://spacecomplexity.ai/blog/cpp-integer-overflow-interview) and [MDN — Number encoding and typed arrays](https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Global_Objects/Number)

## 13. Exercises

Complete `exercises/README.md` before reading the solutions.

## 14. Key takeaways

- A bit stores one of two possible values.
- A byte contains eight bits on modern systems.
- Binary uses powers of two for place values.
- A fixed number of bits provides a limited number of patterns.
- Signed and unsigned integers have different ranges.
- Financial programs must choose numeric representations carefully.

## 15. What's next?

In the next lesson, we will learn how C++ uses data types to describe values such as whole numbers, decimal numbers, characters, and true-or-false conditions.
