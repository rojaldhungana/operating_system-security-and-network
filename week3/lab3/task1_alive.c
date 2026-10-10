
#include <stdio.h>
#include <unistd.h>

int main(void) {
    printf("I am starting...\n");
    fflush(stdout);

    // Loop for 30 seconds
    for (int i = 1; i <= 30; i++) {
        sleep(1);
    }

    printf("I am finished.\n");
    return 0;
}

