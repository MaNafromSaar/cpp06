# Ex00 — Start with a few functions

## Purpose

Introduce **C++ function templates** — functions that work with any type, resolved at compile time. The compiler generates a concrete version for each type used.

## Template syntax

```cpp
template <typename T>
T const &min(T const &a, T const &b)
{
    if (a < b)
        return a;
    return b;
}
```

- `template <typename T>` — declares a type parameter `T`
- The compiler deduces `T` from the arguments at the call site
- Both arguments must be the **same type**
- The type must support the operators used inside the template (here: `<`, `>`)

## What we implement

| Function | Signature | Behavior |
|----------|-----------|----------|
| `swap` | `void swap(T &a, T &b)` | Swaps two values in place |
| `min` | `T const &min(T const &a, T const &b)` | Returns the smaller; if equal, returns the second |
| `max` | `T const &max(T const &a, T const &b)` | Returns the greater; if equal, returns the second |

All three are defined entirely in the header (`whatever.hpp`) — this is required for templates since the compiler needs the full definition at each instantiation site.

## Usage

```cpp
int a = 2, b = 3;
::swap(a, b);           // a=3, b=2
::min(a, b);            // 2
::max(a, b);            // 3
```

The `::` prefix calls the global-scope version (avoids collision with `std::swap`, `std::min`, etc.).
