# Ex01 — Iter

## Purpose

Implement a **function template** that iterates over an array and applies a function to each element. This exercises template parameter deduction with both data types and callable types.

## Core concept

```cpp
template <typename T, typename F>
void iter(T *array, size_t length, F func);
```

`iter` takes a pointer to an array, its length, and a callable — then calls `func(array[i])` for each element.

## Design choice: two template parameters

Instead of fixing the function signature (e.g. `void (*f)(T&)`), we use a **second template parameter `F`** for the callable. This lets the compiler deduce the right type regardless of whether the function takes:

- `T &` (non-const reference, for mutation)
- `T const &` (const reference, read-only)
- An instantiated function template like `printElement<int>`

A single overload handles all cases — no need for separate const/non-const versions of `iter`.

## Tests covered

| Test | Type | Callable | Purpose |
|------|------|----------|---------|
| Print ints | `int[]` | `printElement<int>` | Function template as 3rd arg |
| Increment | `int[]` | `increment(int&)` | Mutation via non-const ref |
| Print strings | `std::string[]` | `printElement<std::string>` | Different type |
| To upper | `std::string[]` | `toUpper(std::string&)` | String mutation |
| Const array | `const int[]` | `printElement<int>` | Const correctness |
