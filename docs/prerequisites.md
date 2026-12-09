
# Prerequisites

This project is designed to be accessible to people with different levels of programming experience.

You do not need a background in finance, economics, or financial engineering to get started. The necessary concepts are introduced as they become relevant.

## Programming Experience

### If You Are New to Programming

You can start from the beginning.

The initial material introduces fundamental computer science concepts before moving into C++ programming.

You should be willing to:

- Work through programming examples.
- Experiment with code independently.
- Read compiler errors and investigate unexpected behaviour.
- Practise problem-solving through exercises.
- Spend time understanding concepts rather than memorising syntax.

Previous programming experience is helpful but not required.

### If You Already Know Programming

Experience with another programming language will make some early topics easier to understand.

However, do not assume that knowledge of another language automatically translates to C++.

Pay particular attention to:

- Compilation and linking.
- Static and explicit typing.
- Memory management and object lifetime.
- Resource ownership.
- Integer representation and arithmetic behaviour.
- Undefined behaviour.
- The C++ standard library.

## Mathematics and Financial Knowledge

No advanced mathematical or financial background is required.

Basic arithmetic, percentages, and an understanding of positive and negative numbers are sufficient to begin.

As the project progresses, you will encounter concepts such as:

- Monetary units and currency precision.
- Interest and fees.
- Rounding policies.
- Double-entry bookkeeping.
- Financial transactions.
- Market prices and order execution.
- Portfolio positions and risk.

These concepts will be explained in the context of their software implementations.

Some advanced topics may require additional mathematical understanding, but the necessary background will be introduced where practical.

## Development Environment

The project primarily targets C++20/23.

You will eventually need:

| Requirement                  | Purpose                                     |
| ---------------------------- | ------------------------------------------- |
| C++20/23-compatible compiler | Compile and run C++ programs                |
| CMake                        | Configure and build projects                |
| Git                          | Clone the repository and manage source code |
| Code editor or IDE           | Write and inspect code                      |
| Terminal                     | Execute build commands and tests            |

Supported compiler families include:

- GCC
- Clang
- Microsoft Visual C++ (MSVC)

Exact compiler versions and platform requirements may vary by project.

See the operating-system-specific setup instructions in `docs/setup/`.

## Recommended Tools

The following tools are used in different parts of the project:

- **GoogleTest or Catch2:** Automated testing.
- **Clang-Tidy:** Static analysis.
- **Clang-Format:** Consistent code formatting.
- **AddressSanitizer:** Detecting memory errors.
- **UndefinedBehaviorSanitizer:** Detecting undefined behaviour.
- **ThreadSanitizer:** Detecting certain concurrency errors where supported.
- **SQLite:** Lightweight relational persistence for selected projects.

You do not need to install every tool before starting. Install additional dependencies when a lesson or project requires them.

## Concepts Worth Understanding

The following concepts will become increasingly important:

- Variables, functions, and data structures.
- Integer and floating-point numbers.
- Memory and storage.
- Basic algorithms and data organisation.
- Compilation and linking.
- Testing and debugging.
- Basic command-line usage.

These concepts are introduced throughout the material, so they are not all prerequisites for the first lesson.

## Hardware Requirements

The initial examples and projects are designed to run on ordinary desktop and laptop computers.

A dedicated GPU is not required.

Some advanced projects involving concurrency, benchmarking, or larger datasets may benefit from additional memory and processing capacity, but the project does not require specialised hardware to get started.

## What You Do Not Need

You do not need:

- Previous experience in banking or fintech.
- A degree in computer science or mathematics.
- Knowledge of quantitative finance.
- A paid development environment.
- Cloud infrastructure or a paid hosting service.
- Previous experience building trading systems.

## Final Recommendation

If you are new to C++, begin with the foundational material and work through the examples carefully.

If you already have programming experience, use the learning path to identify unfamiliar areas and focus on the engineering decisions that are particularly important in financial software.

The most important prerequisite is a willingness to understand not only how code works, but also why it behaves the way it does.
