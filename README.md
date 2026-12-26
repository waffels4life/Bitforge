<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="assets/logo-dark.svg">
    <img alt="BitForge" src="assets/logo-light.svg" width="260">
  </picture>
</p>

# BitForge

**A Lightweight Bit Manipulation Library in C**

BitForge is a lightweight, reusable C library designed to simplify bitwise operations and bit-level manipulation using 32-bit and 64-bit unsigned integers.

The project provides a consistent API for working with flags, bit positions, binary data, and low-level integer operations.

Built with C17 and designed for C++17 interoperability, BitForge focuses on correctness, predictable behavior, and a clean API.

**Version:** 1.0.0
**Status:** Initial Release
**Languages:** C17 / C++17
**Build System:** CMake 3.20+

---

## Features

### Basic Bitwise Operations

- Set bits using a mask.
- Clear bits using a mask.
- Toggle bits using a mask.
- Check whether any selected bits are set.
- Check whether all selected bits are set.

### Bit Position Operations

- Set a specific bit.
- Clear a specific bit.
- Toggle a specific bit.
- Check whether a specific bit is set.
- Validate bit positions before performing shift operations.

### Bit Counting

- Count the number of set bits (1s).
- Count the number of clear bits (0s).
- Uses Brian Kernighan's algorithm for efficient set-bit counting.

### Bit Rotation

- Rotate bits to the left.
- Rotate bits to the right.
- Support arbitrary rotation counts.
- Normalize rotation counts using modulo arithmetic.

All operations are available for both 32-bit and 64-bit integers.

---

## Engineering & Design

BitForge was developed with an emphasis on API design, correctness, and predictable low-level behavior.

Several engineering considerations were incorporated into its initial release.

### Fixed-Width Integer Types

The library uses `uint32_t` and `uint64_t` instead of platform-dependent integer types.

This ensures that operations work with explicitly defined integer widths.

### Safe Bit Position Handling

Bit position operations validate their input before performing shifts.

This prevents invalid shift operations and provides predictable behavior for out-of-range positions.

### Consistent API Design

Operations follow a consistent naming convention and provide equivalent functionality for 32-bit and 64-bit values.

The API is designed to remain simple and reusable without exposing unnecessary implementation details.

### Rotation Normalization

Rotation counts are normalized according to the integer width.

For example, rotating a 32-bit value by 33 positions produces the same result as rotating it by 1 position.

This avoids unnecessary operations and handles large rotation counts consistently.

### Efficient Bit Counting

Brian Kernighan's algorithm is used to count set bits.

Instead of checking every bit individually, the algorithm repeatedly clears the least significant set bit.

### Language Interoperability

The library implementation is written in C17 while its public interface is designed to be usable from both C and C++.

C++ compatibility is verified through a dedicated test program.

---

## Quality & Testing

Correctness and edge-case handling were considered throughout development.

The initial release includes:

- Functional testing of the library operations.
- Verification of both 32-bit and 64-bit operations.
- Testing of the public API through C++.
- Verification of C and C++ language interoperability.
- Examination of boundary conditions and invalid bit positions.
- Testing of rotation counts and integer-width boundaries.
- Validation of zero values, masks, and maximum-width integer values.

The library is compiled as C17, while the test programs use C++17.

The goal is to ensure that BitForge behaves consistently across its supported integer widths and can be integrated into C and C++ projects.

---

## Supported Types

| Type           | Underlying Type |   Width |
| -------------- | --------------- | ------: |
| `bf_flags32_t` | `uint32_t`      | 32 bits |
| `bf_flags64_t` | `uint64_t`      | 64 bits |

---

## Project Structure

```text
BitForge/
├── assets/
│   ├── logo-dark.svg
│   └── logo-light.svg
├── include/
│   └── bitforge.h
├── src/
│   └── bitforge.c
├── tests/
│   ├── test_bitforge.c
│   └── test_bitforge.cpp
├── CMakeLists.txt
├── LICENSE
└── README.md
```

---

## Usage

Include the library header:

```c
#include "bitforge.h"
```

The same public header can be used from both C and C++.

### Basic Operations

```c
bf_flags32_t flags = 0;
bf_flags32_t mask = 0x05;

flags = bf_set32(flags, mask);
flags = bf_clear32(flags, 0x01);
flags = bf_toggle32(flags, 0x02);
```

### Bit Position Operations

```c
bf_flags32_t flags = 0;

flags = bf_set_bit32(flags, 3);
flags = bf_toggle_bit32(flags, 1);

bool is_set = bf_is_bit_set32(flags, 3);
```

Bit positions are zero-based.

- Valid positions for 32-bit operations: `0–31`.
- Valid positions for 64-bit operations: `0–63`.

Invalid positions are handled safely:

- Modification operations return the original value.
- Bit-checking operations return `false`.

### Bit Counting

Count the number of set and clear bits:

```c
bf_flags32_t flags = 0xB4;

unsigned int set_count = bf_count_set32(flags);
unsigned int clear_count = bf_count_clear32(flags);

// set_count   = 4
// clear_count = 28
```

### Bit Rotation

Rotate bits to the left or right:

```c
bf_flags32_t flags = 0x0F;

flags = bf_rotate_left32(flags, 2);
// Result: 0x3C

flags = bf_rotate_right32(flags, 2);
// Result: 0x0F
```

Rotation counts are normalized to the integer width.

For example, rotating a 32-bit integer by 33 positions is equivalent to rotating it by 1 position.

---

## Building

BitForge uses CMake 3.20 or newer.

Requirements:

- C17-compatible compiler.
- C++17-compatible compiler.
- CMake 3.20+.
- Ninja or another supported build system.

Configure the project:

```bash
cmake -S . -B build
```

Build the project:

```bash
cmake --build build
```

---

## Running Tests

After building, run both test executables:

```bash
./build/test_bitforge
./build/test_cpp
```

### Test Targets

| Target             | Purpose                                   |
|--------------------| ----------------------------------------- |
| `test_bitforge.c`  | Functional testing of BitForge operations |
| `test_bitforge.cpp` | C++ compatibility testing                 |

The test programs verify the behavior of the library and its public interface.

---

## Version 1.0.0

Version 1.0.0 marks the initial release of BitForge.

The first release establishes the library's core API and provides:

- Basic bitwise operations.
- Bit position manipulation.
- Bit counting.
- Bit rotation.
- 32-bit and 64-bit support.
- Input validation for bit positions.
- C++ interoperability.
- Functional and boundary-condition testing.

The initial release provides a foundation for future improvements and additional functionality.

---

<p align="center">
BitForge — Small operations. Precise control.
</p>