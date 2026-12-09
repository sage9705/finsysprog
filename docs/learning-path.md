
# Learning Path

This project explores how to design and implement financial systems using modern C++. The learning path is structured to take you from fundamental computer science concepts to practical financial software and systems engineering.

You do not need previous experience in finance or financial programming. Concepts are introduced progressively, with practical examples that demonstrate how they apply to real software systems.

## How to Approach the Material

The recommended approach is to work through the material sequentially.

Each stage builds on concepts introduced earlier. While experienced developers may be familiar with some topics, it is worth understanding how those concepts apply specifically to financial systems.

The emphasis is not simply on completing exercises. It is on understanding why particular implementations are correct, what assumptions they depend on, and where they can fail.

## Learning Stages

### 1. Computer Systems Fundamentals

Start by understanding how computers represent and process information.

Topics include:

- Binary representation, bits, and bytes.
- Data types and number representation.
- Memory and storage.
- Operating systems and platform differences.
- The importance of correctness in financial applications.

**Objective:** Understand the foundations behind the software you will build.

### 2. Modern C++ Fundamentals

Develop the programming knowledge needed to implement financial applications.

Topics include:

- C++ development environments and compilation.
- Variables, types, expressions, and operators.
- Conditional statements and loops.
- Functions and standard library containers.
- Structures, classes, and basic object-oriented programming.

**Objective:** Become comfortable writing and organising C++ programs.

### 3. Portability and Predictable Behaviour

Explore how C++ interacts with different hardware architectures, compilers, and operating systems.

Topics include:

- Integer types and fixed-width representations.
- Signed and unsigned arithmetic.
- Type conversions and integer overflow.
- Memory layout and alignment.
- Endianness and data representation.

**Objective:** Understand how to avoid platform-dependent assumptions and write predictable software.

### 4. Numerical Correctness and Financial Mathematics

Learn how numerical representation affects financial calculations.

Topics include:

- Integer and floating-point arithmetic.
- Precision and representation errors.
- Monetary values and minor currency units.
- Fixed-point and decimal arithmetic.
- Rounding policies.
- Safe arithmetic operations.
- Interest, fees, and financial calculations.

**Objective:** Build a sound understanding of how financial values should be represented and calculated.

### 5. Secure and Reliable Programming

Explore techniques for writing software that handles resources, errors, and untrusted input safely.

Topics include:

- Memory management and RAII.
- Smart pointers and resource ownership.
- Input validation and boundary checking.
- Error handling and error propagation.
- Defensive programming and invariants.
- Secure randomness and cryptographic fundamentals.
- Testing, sanitizers, and static analysis.

**Objective:** Develop reliable C++ implementations that account for failure conditions and security concerns.

### 6. Financial Data and Transaction Systems

Move from individual calculations to systems that manage financial records and transactions.

Topics include:

- Accounts and transaction lifecycles.
- Double-entry bookkeeping.
- Ledger design.
- Transaction consistency and atomicity.
- Persistent storage.
- Audit trails and reconciliation.

**Objective:** Understand the foundations of financial record management and transaction processing.

### 7. Financial Markets and Trading Systems

Explore the software concepts behind market infrastructure and trading applications.

Topics include:

- Financial markets and instruments.
- Market data and price representation.
- Order types and order books.
- Bid and ask prices.
- Matching engines and execution priority.
- Portfolio positions and exposure.
- Risk management fundamentals.

**Objective:** Understand how market activity can be represented and processed in software.

### 8. Production-Oriented Financial Engineering

Bring together the concepts developed throughout the project and explore more advanced systems engineering practices.

Topics include:

- Concurrency and shared state.
- Race conditions, mutexes, and atomic operations.
- Event-driven architecture.
- Profiling and performance optimisation.
- Benchmarking.
- Property-based testing and fuzzing.
- Cross-platform builds and continuous integration.
- Observability, recovery, and failure handling.

**Objective:** Develop the engineering knowledge required to reason about larger, more complex financial software systems.

## Practical Projects

The learning path is supported by projects that apply concepts across multiple stages.

| Project                             | Main focus                                           |
| ----------------------------------- | ---------------------------------------------------- |
| Basic Account Manager               | Accounts, deposits, withdrawals, and validation      |
| Portable Transaction Data Model     | Data representation and portability                  |
| Money Library                       | Monetary arithmetic and numerical correctness        |
| Transaction Validator               | Validation, invariants, and error handling           |
| Financial Ledger                    | Double-entry bookkeeping and persistence             |
| Order Book and Matching Engine      | Market data and order execution                      |
| Integrated Financial Systems Engine | Combining financial and systems engineering concepts |

Projects should be approached incrementally. The objective is to understand the decisions behind each implementation, not simply reproduce the final code.

## Recommended Learning Approach

1. Read the explanation before examining the implementation.
2. Try to understand the underlying problem independently.
3. Implement the examples yourself rather than copying them without modification.
4. Complete the exercises and test your implementation.
5. Examine incorrect approaches and understand why they fail.
6. Experiment with edge cases and unexpected input.
7. Revisit earlier concepts when more advanced topics depend on them.

## A Note on Experience Levels

The material is designed for different levels of programming experience.

- **Beginners:** Follow the material sequentially and complete the foundational exercises.
- **Intermediate developers:** Focus on implementation details, numerical correctness, testing, and design decisions.
- **Experienced developers:** Pay particular attention to portability, security, concurrency, system invariants, and the trade-offs involved in financial software.

You are encouraged to move at your own pace.

The ultimate goal is to develop the ability to reason about financial software, understand its failure modes, and make informed engineering decisions when building it.
