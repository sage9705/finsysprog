
# Financial Systems Programming with Modern C++

An open-source project exploring the design and implementation of financial systems using modern C++.

## About

Financial software leaves zero room for guesswork. A tiny rounding slip can throw off an account balance, a botched transaction can mess up an entire ledger, and a race condition can leave your data out of sync.

Code that "just works" isn't enough here. You have to understand what's actually happening, how numbers are stored, how memory behaves, how to keep data intact and secure, and how to structure the whole system.

Tackling those engineering problems in modern C++ by connecting core computer science with practical financial systems is what this project is about.

You'll get a clear look at how financial software works under the hood, why specific design choices make sense, and how to build code that stays predictable, safe, and portable across different machines.

## What This Project Explores

The project covers several interconnected areas of financial and systems programming:

- **Modern C++:** Language fundamentals, memory management, resource ownership, standard library facilities, and software design.
- **Computer Systems:** Data representation, integer types, memory layout, endianness, and platform differences.
- **Numerical Correctness:** Integer arithmetic, floating-point limitations, fixed-point representations, monetary calculations, and rounding policies.
- **Secure Programming:** Input validation, error handling, resource safety, defensive programming, and secure data handling.
- **Financial Data Systems:** Accounts, transactions, double-entry bookkeeping, ledgers, persistence, and reconciliation.
- **Trading Infrastructure:** Market data, order books, matching engines, order execution, and risk management.
- **Systems Engineering:** Concurrency, performance, testing, portability, observability, and failure recovery.

These areas are explored through practical implementations, experiments, and progressively more complex software projects.

## Engineering Philosophy

The project is guided by a few core principles:

**Correctness over convenience**

Financial calculations and state changes should behave in a clear, predictable way. You want to handle edge cases, bad inputs, and failure states on purpose, not leave them to chance.

**Explicitness over assumptions**

Make data types, precision, ownership, error handling, and system boundaries explicit.

**Security from the beginning**

Input validation, resource management, data integrity, and defensive programming should be considered fundamental design requirements.

**Portability by design**

Implementations should favour well-defined language behaviour and avoid unnecessary dependencies on particular compilers, operating systems, or hardware architectures.

**Practical understanding**

Concepts should be demonstrated through working code, tests, and realistic engineering problems.

## Technology

The project primarily uses:

- C++20/23
- CMake
- GCC, Clang, and MSVC
- GoogleTest or Catch2
- Clang-Tidy
- AddressSanitizer, UndefinedBehaviorSanitizer, and ThreadSanitizer where supported
- SQLite for selected persistence projects

The emphasis is on modern C++ practices, established tools, and implementations that can be built and tested across supported platforms.

## Practical Projects

The repository will contain independent examples and larger projects that bring together the concepts explored throughout the project.

These include:

- A basic account management application.
- A reusable monetary arithmetic library.
- A transaction validation system.
- A financial ledger with double-entry bookkeeping and persistence.
- An order book and matching engine.
- An integrated financial systems engine.

Each project is intended to demonstrate real engineering considerations, including design decisions, correctness, testing, and limitations.

## Who Is This For?

This project is intended for anyone interested in understanding and building financial software with C++.

Whether you are learning programming, already working with C++, exploring systems engineering, or interested in financial technology, the repository provides an opportunity to explore how these disciplines come together.

Prior knowledge of finance is not required. Financial concepts are introduced where necessary, with an emphasis on understanding their practical implementation.

## Contributing

Contributions are welcome.

You can contribute by improving explanations, submitting implementations, reviewing technical correctness, adding tests, identifying portability issues, improving documentation, or suggesting areas worth exploring.

The goal is to build a useful open-source resource through shared knowledge and practical engineering.

## Scope and Disclaimer

This project is intended for educational and research purposes. Its implementations are not production banking infrastructure, financial advice, or systems intended to handle real customer funds or execute live trades.

Production financial systems require additional security reviews, domain expertise, operational controls, regulatory considerations, and independent verification.

## License

Source code is intended to be released under the MIT License, while original educational documentation is intended to use CC BY 4.0. Refer to the respective license files for applicable terms.
