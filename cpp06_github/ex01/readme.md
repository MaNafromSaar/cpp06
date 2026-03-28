# ex01: Serialization

## Purpose

This exercise demonstrates the concept of **pointer serialization** in C++.  
Serialization here means converting a pointer (`Data*`) to an integer type (`uintptr_t`) and back, not serializing the data contents themselves.

## Core Concepts

- **reinterpret_cast:**  
  Used to safely convert a pointer to an integer and back, preserving the bit pattern.
- **uintptr_t:**  
  An unsigned integer type guaranteed to be able to hold a pointer value.

## How it works

1. **Serialize:**  
   The `serialize` method takes a `Data*` and returns its integer representation using `reinterpret_cast`.
2. **Deserialize:**  
   The `deserialize` method takes a `uintptr_t` and converts it back to a `Data*` using `reinterpret_cast`.

This allows you to "store" or "transmit" a pointer as an integer and later recover the original pointer value.

## Example

- Create a `Data` object.
- Serialize its pointer.
- Deserialize the integer back to a pointer.
- Verify that the pointer and data are unchanged.

## Build & Run

```
make
./serializer
```

## Output

You will see the original pointer, the serialized integer, the deserialized pointer, and a check that the pointers match.

---

**Note:**  
This exercise is about understanding C++ casting and pointer manipulation, not about serializing data for storage or network transfer.

Minimum distance:
The minimum distance between the two pointers is the size of one Data struct, possibly plus some padding for alignment. In C++, the address of edge will be at least sizeof(Data) bytes away from the address of original (either above or below, depending on stack growth direction and alignment).

Example:
If original is at address 0x7ffdb45ea030 and sizeof(Data) is, say, 48 bytes, then edge might be at 0x7ffdb45ea000 or 0x7ffdb45ea060 (depending on compiler and platform).