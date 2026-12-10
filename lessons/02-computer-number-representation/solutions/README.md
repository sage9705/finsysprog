# Lesson 02 Solutions

## Exercise 1: Basic vocabulary

1. **Bit:** A unit of digital information with a value of 0 or 1.
2. **Byte:** A group of eight bits on modern systems.
3. **Binary:** A number system that uses only 0 and 1.
4. **Decimal:** The familiar base-10 number system using digits 0 through 9.
5. **Place value:** The value a digit contributes because of its position in a number.

## Exercise 2: Binary to decimal

| Binary | Calculation | Decimal |
|---|---|---:|
| `1` | 1 | 1 |
| `10` | 2 | 2 |
| `11` | 2 + 1 | 3 |
| `101` | 4 + 1 | 5 |
| `1000` | 8 | 8 |
| `1101` | 8 + 4 + 1 | 13 |

## Exercise 3: Decimal to binary

| Decimal | Binary |
|---:|---|
| 2 | `10` |
| 5 | `101` |
| 8 | `1000` |
| 10 | `1010` |
| 15 | `1111` |

For example, 10 = 8 + 2, so the 8 and 2 positions are set to 1: `1010`.

## Exercise 4: Number of patterns

Use `2^n`:

| Bits | Patterns |
|---:|---:|
| 1 | 2 |
| 2 | 4 |
| 4 | 16 |
| 8 | 256 |

## Exercise 5: Understand the example

The output changes because the program prints the binary pattern for the selected value.

For an 8-bit display:

| Decimal | Binary |
|---:|---|
| 5 | `00000101` |
| 10 | `00001010` |
| 42 | `00101010` |
| 255 | `11111111` |

## Exercise 6: Financial connection

1. Storing 725 as an integer can represent a whole number of pesewas without a binary floating-point fraction.
2. It represents 725 pesewas, which is GHS 7.25.
3. No. An integer type has a finite range. The program must choose a type and enforce appropriate limits.

This example assumes the currency amount is being represented in pesewas. Not every currency uses two decimal places.

## Engineering challenge: Limited range

1. Four bits provide `2^4 = 16` patterns.
2. The smallest unsigned value is 0.
3. The largest unsigned value is 15.
4. A four-bit unsigned representation cannot represent 16. In actual fixed-width unsigned arithmetic, operations wrap modulo 16. A program should not silently accept a value outside its intended business limits.
