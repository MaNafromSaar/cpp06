# C++ Module 06 Roadmap

This roadmap breaks down the tasks for each exercise in Module 06, based on the subject requirements. Follow this plan step by step to ensure a clean, standards-compliant, and well-tested project.

---

## General Preparation

- [x] Create the following directories: `ex00`, `ex01`, `ex02`
- [x] Set up a `.gitignore` and initialize the repository if not already done
- [x] Prepare a standard `Makefile` template for each exercise
- [x] Review C++98 casting, memory management, and canonical form requirements

---

## Exercise 00: Conversion of Scalar Types

**Goal:**  
Implement a `ScalarConverter` class with a static `convert` method to convert a string literal to `char`, `int`, `float`, and `double`.

**Steps:**
- [x] Create `ex00/` directory and required files (`Makefile`, `ScalarConverter.hpp`, `ScalarConverter.cpp`, `main.cpp`)
- [x] Implement `ScalarConverter` as a non-instantiable class with a static `convert` method
- [x] Handle detection of input type (char, int, float, double, pseudo-literals)
- [x] Implement conversions and handle edge cases (non-displayable, impossible, overflows)
- [x] Format output as specified in the subject
- [x] Write comprehensive tests in `main.cpp`
- [x] Ensure compliance with C++98 and forbidden/allowed functions

---

## Exercise 01: Serialization

**Goal:**  
Implement a `Serializer` class with static methods to serialize and deserialize a pointer to a `Data` structure.

**Steps:**
- [ ] Create `ex01/` directory and required files (`Makefile`, `serializer.hpp`, `serializer.cpp`, `data.hpp`, `main.cpp`)
- [ ] Define a non-empty `Data` structure
- [ ] Implement `Serializer` as a non-instantiable class with static `serialize` and `deserialize` methods
- [ ] Test serialization and deserialization in `main.cpp`
- [ ] Ensure pointer equality after round-trip
- [ ] Follow all subject rules and C++98 standard

---

## Exercise 02: Identify Real Type

**Goal:**  
Implement a class hierarchy (`Base`, `A`, `B`, `C`) and functions to identify the real type of an object at runtime without using `typeinfo`.

**Steps:**
- [ ] Create `ex02/` directory and required files (`Makefile`, `Base.hpp`, `A.hpp`, `B.hpp`, `C.hpp`, `main.cpp`)
- [ ] Implement `Base` with a virtual destructor; `A`, `B`, `C` inherit from `Base`
- [ ] Implement `generate()` to randomly create an instance of `A`, `B`, or `C`
- [ ] Implement `identify(Base*)` and `identify(Base&)` to print the actual type
- [ ] Ensure no use of `typeinfo` or RTTI
- [ ] Write tests in `main.cpp` to demonstrate functionality

---

## Final Steps

- [ ] Double-check file and directory names for submission
- [ ] Test all code with `-Wall -Wextra -Werror -std=c++98`
- [ ] Check for memory leaks and forbidden function usage
- [ ] Prepare for possible minor modifications during peer evaluation

---