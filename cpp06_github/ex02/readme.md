# ex02: Identify Real Type

## Purpose

This exercise demonstrates runtime type identification in C++ using `dynamic_cast`, without relying on `typeid` or the `<typeinfo>` header. It shows how polymorphism and inheritance allow you to determine the actual type of an object at runtime.

## Core Concepts

- **Polymorphism and Inheritance:**  
  `A`, `B`, and `C` are empty classes that publicly inherit from `Base`. `Base` has a virtual destructor, which enables polymorphic behavior and makes `dynamic_cast` work correctly.

- **dynamic_cast (pointer form):**  
  `dynamic_cast<A*>(p)` returns a valid pointer if `p` actually points to an `A`, or `NULL` if it doesn't. This is used in `identify(Base* p)` to safely test each type with simple if/else checks.

- **dynamic_cast (reference form):**  
  `dynamic_cast<A&>(p)` throws a `std::bad_cast` exception if the cast fails, since references cannot be null. This is used in `identify(Base& p)` with try/catch blocks to test each type without using pointers.

- **No typeinfo allowed:**  
  The subject forbids including `<typeinfo>`, so `typeid` is not available. `dynamic_cast` is the intended and correct tool for this exercise.

## Design Decision: gettimeofday Instead of rand

The `generate()` function uses `gettimeofday` to pick a random class (A, B, or C) instead of `rand()` / `srand()`:

- `gettimeofday` returns the current time with microsecond precision.
- Using `tv_usec % 3` gives a simple pseudo-random pick based on the current microsecond value.
- This avoids the need for seeding (`srand`) and provides enough variation for this use case.
- This approach is consistent with the randomness pattern used in previous exercises (e.g., RobotomyRequestForm in cpp05).

## Build & Run

```
make
./identify
```

## Output

The program generates 5 random objects and identifies each one by pointer and by reference, printing the detected type (A, B, or C).
