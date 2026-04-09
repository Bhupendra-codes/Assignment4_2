#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[]) {

    // Step 1: Check argument count
    if (argc != 2) {
        printf("Usage: %s <positive integer>\n", argv[0]);
        exit(1);
    }

    // Step 2: Convert input to integer
    int n = atoi(argv[1]);

    // Step 3: Validate positive integer
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        exit(1);
    }

    // Step 4: Create child process
    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed\n");
        exit(1);
    }

    else if (pid == 0) {
        // 🔹 Child Process
        printf("Child Process (PID: %d): Sequence -> ", getpid());

        while (n > 0) {
            printf("%d ", n);
            if (n == 1)
                break;
            n = n / 2;
        }

        printf("\n");
        exit(0);
    }

    else {
        // 🔹 Parent Process
        wait(NULL);  // Wait for child
        printf("Parent Process (PID: %d): Child completed\n", getpid());
    }

    return 0;
}
