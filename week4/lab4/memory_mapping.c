
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int global_var = 150;  // Initialized global variable: Data
int bss_var;           // Uninitialized global variable: BSS

int main(void) {
    int local_var = 30;  // Local variable: Stack

    int *heap_var = malloc(sizeof(int));  // Heap allocation

    if (heap_var == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    *heap_var = 500;

    printf("===== MEMORY SEGMENT ADDRESS MAPPING =====\n\n");

    printf("Global initialized variable (Data): %p\n",
           (void *)&global_var);

    printf("Global uninitialized variable (BSS): %p\n",
           (void *)&bss_var);

    printf("Local variable (Stack): %p\n",
           (void *)&local_var);

    printf("Heap allocated variable (Heap): %p\n",
           (void *)heap_var);

    uintptr_t stack_address = (uintptr_t)&local_var;
    uintptr_t heap_address = (uintptr_t)heap_var;

    uintptr_t difference;

    if (stack_address > heap_address) {
        difference = stack_address - heap_address;
    } else {
        difference = heap_address - stack_address;
    }

    printf("\n===== ADDRESS ANALYSIS =====\n");

    printf("Stack address: %p\n", (void *)&local_var);
    printf("Heap address: %p\n", (void *)heap_var);

    printf("Absolute address difference: %llu bytes\n",
           (unsigned long long)difference);

    printf("\nStored heap value: %d\n", *heap_var);

    free(heap_var);

    return 0;
}

