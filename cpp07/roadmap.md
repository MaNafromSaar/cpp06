# Roadmap: cpp07 — C++ Templates

## Ex00 — Start with a few functions
**Dir:** `ex00/` | **Files:** `Makefile`, `main.cpp`, `whatever.hpp`

- [ ] Implement 3 function templates in the header:
  - **`swap(a, b)`** — swaps two values by reference, returns nothing
  - **`min(a, b)`** — returns the smaller; if equal, returns the second
  - **`max(a, b)`** — returns the greater; if equal, returns the second
- [ ] Use the provided `main()` test to verify output
- [ ] Write a `Makefile` (`c++ -Wall -Wextra -Werror`, C++98 compatible)

**Key point:** Templates defined entirely in the header. Use `const T&` parameters and return `const T&` for min/max.

---

## Ex01 — Iter
**Dir:** `ex01/` | **Files:** `Makefile`, `main.cpp`, `iter.hpp`

- [ ] Implement `iter(array, length, function)` function template:
  - Iterates over the array, calling the function on each element
  - Must work with **any array type**
  - The 3rd param can be a function template instantiation
- [ ] Support both **const and non-const** element references (overload or use two template params for the function)
- [ ] Write thorough tests in `main.cpp` (different types: `int`, `std::string`, etc.)
- [ ] `Makefile`

**Key point:** Think about accepting both `void f(T&)` and `void f(const T&)` — likely need two overloads of `iter` or a second template parameter for the callable.

---

## Ex02 — Array
**Dir:** `ex02/` | **Files:** `Makefile`, `main.cpp`, `Array.hpp`, optionally `Array.tpp`

- [ ] Class template `Array<T>` with:
  - **Default constructor** — empty array (size 0)
  - **Parametric constructor** `Array(unsigned int n)` — `n` elements, default-initialized via `new T[n]()`
  - **Copy constructor** — deep copy
  - **Assignment operator** — deep copy, no shared state
  - **Destructor** — `delete[]`
- [ ] `operator[]` — access by index, throw `std::exception` if out of bounds
- [ ] `size()` — returns element count, `const` method
- [ ] Must use `new[]` for allocation, no preventive allocation
- [ ] Orthodox Canonical Form (Coplien)
- [ ] Write tests in `main.cpp` (provided test in repo is a good start)
- [ ] `Makefile`

**Key point:** Implementation goes in `Array.tpp` (included at the bottom of `Array.hpp`).

---

## Suggested order & workflow
1. **Ex00 first** — simplest, gets you comfortable with template syntax
2. **Ex01 second** — one function template, slightly trickier with const/non-const
3. **Ex02 last** — full class template, most complex (OCF + operator overloading + exceptions)

For each exercise: implement → compile with `-std=c++98` → test → clean up → move to next.
