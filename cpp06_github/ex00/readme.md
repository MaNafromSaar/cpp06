# ScalarConverter

## Purpose

This project implements a C++ utility class `ScalarConverter` that converts a string literal into its possible scalar representations: `char`, `int`, `float`, and `double`. It is designed to handle all valid scalar types, including edge cases and pseudo-literals (`nan`, `inf`, etc.), and to output the result in a clear, subject-compliant format.

## Core Functionality

- **Type Detection:**  
  The converter analyzes the input string to determine if it represents a `char`, `int`, `float`, `double`, or a pseudo-literal.  
  - `isChar`: Checks for single, non-digit characters.
  - `isInt`: Uses stringstream to check for valid integer representation.
  - `isFloat`: Checks for valid float format (must contain a decimal point and end with 'f', or be a float pseudo-literal).
  - `isDouble`: Checks for valid double format (must contain a decimal point, or be a double pseudo-literal).
  - `isPseudoLiteral`: Recognizes all forms of `nan` and `inf` (with or without 'f').

- **Conversion and Output:**  
  The main static method `convert(const std::string&)` attempts to convert the input to each scalar type and prints:
  - The `char` representation (or "impossible"/"Non displayable" if not valid).
  - The `int` representation (or "impossible" if not valid).
  - The `float` and `double` representations, formatted with one decimal place, or as pseudo-literals if applicable.

- **Robustness:**  
  - Uses `std::istringstream` for safe, C++-style parsing.
  - Handles exceptions and impossible conversions gracefully.
  - Ensures strict type detection (e.g., floats/doubles must have a decimal point).

## Usage

Compile with the provided Makefile:

```
make
```

Run with a single argument to convert, or with no arguments to run built-in test cases:

```
./scalar_converter "42.0f"
./scalar_converter
```

## Notes

- No STL containers or algorithms are used, in line with subject requirements.
- The code is C++98 compliant and uses only allowed standard library features.
- Output is formatted for clarity and subject compliance.

---
```// filepath: /home/mana/projects/cpp06_github/ex00/readme.md

# ScalarConverter

## Purpose

This project implements a C++ utility class `ScalarConverter` that converts a string literal into its possible scalar representations: `char`, `int`, `float`, and `double`. It is designed to handle all valid scalar types, including edge cases and pseudo-literals (`nan`, `inf`, etc.), and to output the result in a clear, subject-compliant format.

## Core Functionality

- **Type Detection:**  
  The converter analyzes the input string to determine if it represents a `char`, `int`, `float`, `double`, or a pseudo-literal.  
  - `isChar`: Checks for single, non-digit characters.
  - `isInt`: Uses stringstream to check for valid integer representation.
  - `isFloat`: Checks for valid float format (must contain a decimal point and end with 'f', or be a float pseudo-literal).
  - `isDouble`: Checks for valid double format (must contain a decimal point, or be a double pseudo-literal).
  - `isPseudoLiteral`: Recognizes all forms of `nan` and `inf` (with or without 'f').

- **Conversion and Output:**  
  The main static method `convert(const std::string&)` attempts to convert the input to each scalar type and prints:
  - The `char` representation (or "impossible"/"Non displayable" if not valid).
  - The `int` representation (or "impossible" if not valid).
  - The `float` and `double` representations, formatted with one decimal place, or as pseudo-literals if applicable.

- **Robustness:**  
  - Uses `std::istringstream` for safe, C++-style parsing.
  - Handles exceptions and impossible conversions gracefully.
  - Ensures strict type detection (e.g., floats/doubles must have a decimal point).

## Usage

Compile with the provided Makefile:

```
make
```

Run with a single argument to convert, or with no arguments to run built-in test cases:

```
./scalar_converter "42.0f"
./scalar_converter
```

## Notes

- No STL containers or algorithms are used, in line with subject requirements.
- The code is C++98 compliant and uses only allowed standard library features.
- Output is formatted for clarity and subject compliance.

---