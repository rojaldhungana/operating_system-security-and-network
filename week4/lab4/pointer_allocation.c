
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *forheap;  // Pointer variable (local variable)

    // Allocate memory on the heap
    forheap = malloc(sizeof(int));

    if (forheap == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Store a value in allocated memory
    *forheap = 30;

    // Display memory addresses and stored value
    printf("===== POINTER AND MEMORY ALLOCATION =====\n\n");

    printf("Address of pointer (STACK): %p\n",
           (void *)&forheap);

    printf("Address of allocated data (HEAP): %p\n",
           (void *)forheap);

    printf("Value stored in heap memory: %d\n",
           *forheap);

    // Release allocated memory
    free(forheap);

    return 0;
}

