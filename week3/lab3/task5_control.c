
#include <stdio.h>
#include <unistd.h>

int main(void) {
    int choice;

    // Print PID at start
    printf("Current PID: %d\n", (int)getpid());

    printf("Do you want to continue? (1 for Yes, 0 for No): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (choice == 1) {
        printf("Continuing...\n");
        sleep(5);
        printf("Process completed.\n");
        return 0;
    } else {
        printf("Exiting...\n");
        return 1;
    }
}

