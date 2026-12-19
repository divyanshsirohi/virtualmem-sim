
## Project Structure

```text
virtualmem-sim/
├── CMakeLists.txt
├── include/
│   ├── memory/
│   │   └── physical_memory.h
│   └── mmu/
│       ├── page_table_walker.h
│       ├── descriptor.h
│       ├── mmu.h
│       ├── registers/
│       ├── mair.h
│       ├── tcr.h
│       └── ttbr.h
├── src/
│   ├── main.c
│   ├── memory/
│   │   └── physical_memory.c
│   └── mmu/
│       ├── descriptor.c
│       ├── mmu.c
│       └── page_table_walker.c
└── tests/
    ├── test_faults.c
    ├── test_permissions.c
    └── test_translation.c
```
