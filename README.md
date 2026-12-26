<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="assets/logo-dark.svg">
    <img alt="BitForge" src="assets/logo-light.svg" width="260">
  </picture>
</p>

# BitForge

**A Lightweight Bit Manipulation Library in C**

BitForge is a lightweight C library designed to simplify bitwise operations and bit-level manipulation using 32-bit and 64-bit unsigned integers.

The project focuses on providing a clean, reusable API for working with flags, bit positions, and binary data.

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
- Validate bit positions to prevent invalid shift operations.

### Bit Counting
- Count the number of set bits (1s).
- Count the number of clear bits (0s).
- Uses Brian Kernighan's bit counting algorithm for counting set bits.

### Bit Rotation
- Rotate bits to the left.
- Rotate bits to the right.
- Supports arbitrary rotation counts.
- Automatically normalizes rotation counts using modulo arithmetic.

All features are available for both 32-bit and 64-bit integers.

## Quality

- All library operations are tested.
- The C++ interface is tested with a dedicated test program.
- The code is commented and written to be clear and readable.

## Supported Types

| Type | Underlying Type | Width |
|---|---|---:|
| `bf_flags32_t` | `uint32_t` | 32 bits |
| `bf_flags64_t` | `uint64_t` | 64 bits |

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
│   └── test_cpp_compatibility.cpp
├── CMakeLists.txt
├── LICENSE
└── README.md
```

## Usage

Include the library header:

```c
#include "bitforge.h"
```

The same header is used from both C and C++.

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

Invalid positions are handled safely: modification operations return the original value, while bit-checking operations return `false`.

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

## Building

BitForge uses CMake (3.20 or newer). The library requires a C17 compiler, and the C++ compatibility test requires a C++17 compiler.

Configure the project:

```bash
cmake -S . -B build
```

Build the project:

```bash
cmake --build build
```

## Running Tests

After building, run both test executables:

```bash
./build/test_bitforge
./build/test_cpp
```

`test_bitforge` covers both 32-bit and 64-bit operations, including basic operations, bit positions, bit counting, and bit rotation. `test_cpp` checks that the library can be used from C++.

## Roadmap

- Expand C++ test coverage.
- Perform a comprehensive API and implementation review.
- Prepare the first stable release.

---

**BitForge — Small operations. Precise control.**