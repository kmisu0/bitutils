# BitUtils - Inline Bit Manipulation Header

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

## Overview

**BitUtils** is a single-header C library providing **inline functions** for bit manipulation of 8-bit, 16-bit, and 32-bit unsigned integers (`uint8_t`, `uint16_t`, `uint32_t`).  

It offers functions to:

- **Set, clear, and toggle** individual bits (with assert-based pointer and index checking)
- **Read** the value of a specific bit
- **Check if all bits are 0 or all bits are 1**

All functions are `static inline` for **zero runtime overhead** and can be used directly in multiple translation units.

## Features

### Supported Types
- `uint8_t`  (8-bit)
- `uint16_t` (16-bit)
- `uint32_t` (32-bit)

### Functions

- `setBitInUintX(pointer, n)` – Sets the bit at index `n`
- `clearBitInUintX(pointer, n)` – Clears the bit at index `n`
- `toggleBitInUintX(pointer, n)` – Toggles the bit at index `n`
- `readBitInUintX(value, n)` – Reads the bit at index `n` and returns `true` or `false`
- `allBitsFalseUintX(value)` – Checks if all bits are 0
- `allBitsTrueUintX(value)` – Checks if all bits are 1

`X` can be `8`, `16`, or `32`.

### Example

```c
#include "bitutils.h"
#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint8_t value = 0;

    // Set bit 2
    setBitInUint8(&value, 2);

    // Toggle bit 2
    toggleBitInUint8(&value, 2);

    // Read bit 2
    bool bit = readBitInUint8(value, 2);
    printf("Bit 2 is %s\n", bit ? "TRUE" : "FALSE");

    // Check all bits
    if (allBitsFalseUint8(value)) {
        printf("All bits are 0\n");
    }

    return 0;
}