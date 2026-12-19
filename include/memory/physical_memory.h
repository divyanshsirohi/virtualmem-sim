#ifndef PHYSICAL_MEMORY_H
#define PHYSICAL_MEMORY_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

typedef struct {
    uint8_t *data;
    size_t size;
} PhysicalMemory;

// Initialize and destroy physical memory
bool physical_memory_init(PhysicalMemory *mem, size_t size);
void physical_memory_destroy(PhysicalMemory *mem);

// Read operations -> returns only whether the operation was successful - output reg is within the params
bool physical_memory_read8(
    PhysicalMemory *mem,
    uint64_t address,
    uint8_t *value
);

bool physical_memory_read64(
    PhysicalMemory *mem,
    uint64_t address,
    uint64_t *value
);

// Write operations
bool physical_memory_write8(
    PhysicalMemory *mem,
    uint64_t address,
    uint8_t value
);

bool physical_memory_write64(
    PhysicalMemory *mem,
    uint64_t address,
    uint64_t value
);

#endif
