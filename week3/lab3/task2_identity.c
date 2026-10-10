
#include <stdio.h>
#include <unistd.h>

int main(void) {
    // Get current Process ID
    pid_t my_pid = getpid();

    // Get Parent Process ID
    pid_t my_ppid = getppid();

    printf("My PID is: %d\n", (int)my_pid);
    printf("My Parent PID is: %d\n", (int)my_ppid);

    printf("Sleeping for 20 seconds...\n");
    fflush(stdout);

    sleep(20);

    printf("Process finished.\n");
    return 0;
}

