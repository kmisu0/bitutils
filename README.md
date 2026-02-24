# Bitutils

**bitutils.h** – Inline C header for bit manipulation

## Overview

This header provides **inline functions** for:

- Setting and clearing individual bits in `uint8_t`, `uint16_t`, and `uint32_t`
- Checking if all bits are `0` or `1`
- Safe bit index checking with error codes

## Usage Example

```c
#include "bitutils.h"
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

int main() {
    uint8_t status = 0;

    // Set bit 3
    setBitInUint8(&status, 3);

    // Check if all bits are 0
    if(allBitsFalseUint8(status)) {
        printf("All bits are 0\n");
    } else {
        printf("Some bits are set\n");
    }

    return 0;
}