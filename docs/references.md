
# References and Further Reading

This document collects useful technical references for the concepts explored in Financial Systems Programming with Modern C++.

The resources include official documentation, language references, established engineering publications, and educational material.

The objective is to prioritise reliable sources that help explain how systems work and why particular engineering practices matter.

## C++ Language and Standard Library

### C++ Reference

https://en.cppreference.com/

A comprehensive reference for the C++ language, standard library, types, containers, algorithms, and language features.

Useful for:

- Language syntax and semantics.
- Standard library facilities.
- Integer and floating-point types.
- Memory management.
- Containers and algorithms.
- C++20 features.

### ISO C++ Foundation

https://isocpp.org/

Information about the C++ language, standards, community, and development.

Useful for understanding the evolution and standardisation of C++.

### C++ Core Guidelines

https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines

A collection of guidelines for writing safer, more maintainable, and more effective C++.

Particularly useful for:

- Resource management.
- Ownership and lifetime.
- Interfaces and abstraction.
- Error handling.
- Concurrency.
- Modern C++ practices.

## Compilers and Build Systems

### GCC Documentation

https://gcc.gnu.org/onlinedocs/

Official documentation for the GNU Compiler Collection.

### Clang Documentation

https://clang.llvm.org/docs/

Documentation for the Clang compiler, static analysis tools, sanitizers, and related tooling.

### Microsoft C++ Documentation

https://learn.microsoft.com/en-us/cpp/

Documentation covering Microsoft Visual C++, the MSVC toolchain, language features, and development tools.

### CMake Documentation

https://cmake.org/documentation/

Official documentation for configuring, building, and managing C++ projects with CMake.

## Computer Systems and Data Representation

### Computer Systems: A Programmer's Perspective

https://csapp.cs.cmu.edu/

A widely used textbook covering computer systems from a programmer's perspective.

Useful for understanding:

- Data representation.
- Machine-level programming.
- Processor architecture.
- Memory hierarchy.
- Linking.
- Exceptional control flow.
- Concurrency.

### The Linux Kernel Documentation

https://docs.kernel.org/

Technical documentation covering operating system internals, memory management, concurrency, and system interfaces.

### IEEE 754

https://standards.ieee.org/ieee/754/6210/

The IEEE standard for floating-point arithmetic.

Useful background for understanding floating-point representation, precision, rounding, and numerical behaviour.

## Numerical Computing and Financial Arithmetic

### Goldberg: What Every Computer Scientist Should Know About Floating-Point Arithmetic

https://docs.oracle.com/cd/E19957-01/806-3568/ncg_goldberg.html

An influential technical explanation of floating-point representation and arithmetic.

Particularly useful when studying why seemingly simple decimal calculations can produce unexpected results.

### Boost.Multiprecision

https://www.boost.org/doc/libs/release/libs/multiprecision/doc/html/index.html

Documentation for arbitrary-precision integer and floating-point arithmetic facilities in the Boost C++ libraries.

### General Decimal Arithmetic

https://speleotrove.com/decimal/

Technical material relating to decimal arithmetic and decimal floating-point behaviour.

Useful for understanding decimal arithmetic requirements and rounding.

## Security and Reliable C++

### SEI CERT C++ Coding Standard

https://wiki.sei.cmu.edu/confluence/display/cplusplus

Security-focused coding recommendations for C++.

Useful for studying:

- Integer safety.
- Memory management.
- Input validation.
- Secure coding practices.
- Undefined behaviour.
- Resource handling.

### OWASP

https://owasp.org/

A collection of application security resources, guidance, and educational material.

Useful when exploring application-level security concepts.

### AddressSanitizer

https://clang.llvm.org/docs/AddressSanitizer.html

Documentation for detecting memory errors such as out-of-bounds access and use-after-free.

### UndefinedBehaviorSanitizer

https://clang.llvm.org/docs/UndefinedBehaviorSanitizer.html

Documentation for detecting certain classes of undefined behaviour during program execution.

### ThreadSanitizer

https://clang.llvm.org/docs/ThreadSanitizer.html

Documentation for detecting data races in multithreaded applications.

## Testing and Software Quality

### GoogleTest

https://google.github.io/googletest/

A C++ testing framework for writing and running automated tests.

### Catch2

https://catch2-temp.readthedocs.io/

A modern C++ testing framework.

### Clang-Tidy

https://clang.llvm.org/extra/clang-tidy/

A static analysis and linting tool for identifying potential issues and improving C++ code quality.

### Google Benchmark

https://github.com/google/benchmark

A library for writing and running C++ microbenchmarks.

## Databases and Persistence

### SQLite

https://www.sqlite.org/docs.html

Official documentation for SQLite, a lightweight relational database engine used in selected project implementations.

Useful for understanding:

- SQL fundamentals.
- Database transactions.
- Constraints.
- Indexes.
- Persistence.
- Transaction isolation and concurrency behaviour.

## Financial Systems and Accounting

### OpenStax: Principles of Accounting

https://openstax.org/subjects/business

Free educational textbooks covering accounting and related business concepts.

Useful for developing a foundational understanding of financial records, accounts, and bookkeeping.

### Bank for International Settlements

https://www.bis.org/

Research and publications on financial markets, banking systems, payment infrastructure, and financial stability.

### FIX Trading Community

https://www.fixtrading.org/

Resources relating to the Financial Information eXchange (FIX) protocol and electronic trading communication.

Useful for understanding how financial market participants exchange trading information.

## Using These References

These resources are supplementary. You do not need to read all of them before starting the project.

References should be consulted when:

- A concept requires a deeper technical explanation.
- You want to understand the underlying language or platform guarantees.
- You are investigating an implementation decision.
- You need to verify a claim about numerical behaviour or system correctness.
- You want to explore topics beyond the examples provided in this repository.

Where possible, prefer official specifications and documentation when making claims about language behaviour, compiler support, security guarantees, or external interfaces.

The examples in this project should not be treated as substitutes for the specifications and documentation of the technologies they use.

## Contributing References

If you discover a useful resource that would benefit learners, contributions are welcome.

When adding a reference:

- Prefer authoritative and technically reliable sources.
- Include the title and a direct link.
- Briefly explain what the resource covers.
- Avoid duplicate or low-quality material.
- Identify resources that require payment or registration.
