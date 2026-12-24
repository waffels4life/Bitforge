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

### Population Count
- Count the number of set bits (1s) in a 32-bit integer.
- Count the number of set bits (1s) in a 64-bit integer.
- Uses Brian Kernighan's bit counting algorithm.

## Supported Types

| Type | Underlying Type | Width |
|---|---|---:|
| `bf_flags32_t` | `uint32_t` | 32 bits |
| `bf_flags64_t` | `uint64_t` | 64 bits |

## Project Structure

```text
BitForge/
├── include/
│   └── bitforge.h
├── src/
│   └── bitforge.c
├── tests/
│   └── test_bitforge.c
├── CMakeLists.txt
└── README.md
```

## Usage

Include the library header:

```c
#include "bitforge.h"
```

### Basic Operations

```c
bf_flags32_t flags = 0;
bf_flags32_t mask = 0b0101;

flags = bf_set32(flags, mask);
flags = bf_clear32(flags, 0b0001);
flags = bf_toggle32(flags, 0b0010);
```

### Bit Position Operations

```c
bf_flags32_t flags = 0;

flags = bf_set_bit32(flags, 3);
flags = bf_toggle_bit32(flags, 1);

bool is_set = bf_is_bit_set32(flags, 3);
```

Bit positions are zero-based. Valid positions are `0–31` for 32-bit operations and `0–63` for 64-bit operations.

### Population Count

```c
bf_flags32_t flags = 0b10110100;

unsigned int count = bf_count_set32(flags);
// Result: 4
```

## Building

BitForge uses CMake and requires a C17-compatible compiler.

```bash
cmake -S . -B build
cmake --build build
```

## Running Tests

```bash
./build/test_bitforge
```

## Development Status

BitForge is currently under development.

Planned features include:
- Clear-bit counting.
- Bit rotation operations.
- Expanded 64-bit test coverage.
- Additional bit manipulation utilities.
