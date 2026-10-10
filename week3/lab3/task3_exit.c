
#include <stdio.h>

int main(void) {
    int num;

    printf("Enter a number (positive for success, negative for fail): ");

    if (scanf("%d", &num) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (num > 0) {
        printf("Success\n");
        return 0;
    } else {
        printf("Failure\n");
        return 1;
    }
}

