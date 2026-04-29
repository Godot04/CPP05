# C++ - Module 05: Bureaucracy, Forms & Exceptions

![42 school](https://img.shields.io/badge/42-School-000000?style=flat-square&logo=42&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=c%2B%2B&logoColor=white)
![Standard](https://img.shields.io/badge/Standard-C%2B%2B98-blue?style=flat-square)

## About

This repository contains exercises that implement a small "bureaucracy" system in C++98: `Bureaucrat` objects that can sign and execute `Form`s, several concrete form types with different behaviors, and an `Intern` factory to create forms. The exercises focus on inheritance, polymorphism, exception safety, and correct copy semantics where applicable.

## Project Goals

- Understand class inheritance and abstract base classes
- Implement and use virtual functions and virtual destructors
- Design and throw custom exceptions for invalid operations
- Practice the Rule of Three where dynamic resources are used
- Implement simple factory behavior (`Intern`) and runtime polymorphism

## Exercise Overview

- `ex00/`
  - Implements the `Bureaucrat` class (grades, increment/decrement) and basic exception handling for invalid grades. Builds a small test program.
- `ex01/`
  - Introduces the `Form` (or `AForm`) abstract base class and concrete forms that require signing and execution with grade checks.
- `ex02/`
  - Adds concrete form implementations: `ShruberryCreationForm`, `RobotomyRequestForm`, `PresidentialPardonForm` (or similarly named), each with specific `execute()` behavior.
- `ex03/`
  - Implements an `Intern` class that can create specific `Form` objects by name (factory pattern) and a demo program that ties together `Intern`, `Bureaucrat`, and the forms.

Each exercise is self-contained with its own `Makefile` and a small `main.cpp` to demonstrate the behavior.

## Compilation

Each exercise can be built independently. The projects use the C++98 standard and common warning flags.

### Build an Exercise

```bash
cd ex03
make
```

Replace `ex03` with any other exercise directory as needed.

### Available Targets

- `make` - Compile the exercise
- `make clean` - Remove object files
- `make fclean` - Remove object files and the executable
- `make re` - Rebuild everything from scratch

### Compilation Flags

- Compiler: `c++`
- Standard: `-std=c++98`
- Warnings: `-Wall -Wextra -Werror`

## Technical Notes

- The code targets the C++98 standard as required by the exercises.
- Pay attention to exception safety: operations that can fail (invalid grades, unsigned forms, failed execution) should throw and be handled.
- Use virtual destructors for base classes used polymorphically.
- Implement deep copies when classes manage dynamic memory (Rule of Three).

## Testing

- Build an exercise and run its produced executable to observe behavior and exception messages.
- Test signing and executing forms with `Bureaucrat` instances of different grades to confirm checks and exceptions work as expected.

Example:

```bash
cd ex03
make
./Home_shrubbery
```

Adjust the executable name to match the one produced by the Makefile in the exercise.

## Author

**opopov** - 42 School Student
