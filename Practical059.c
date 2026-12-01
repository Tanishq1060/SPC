#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        exit(EXIT_FAILURE);
    } else if (pid == 0) {
        // Child process
        printf("Child process created with PID: %d\n", getpid());
        printf("Executing ls command in the child process...\n");
        fflush(stdout);                 // flush before exec

        execlp("ls", "ls", "-l", NULL);

        // Only reached if execlp fails
        perror("execlp");
        exit(EXIT_FAILURE);
    } else {
        // Parent process
        printf("Parent process with PID: %d\n", getpid());
        printf("Waiting for child process to complete...\n");

        wait(NULL);

        printf("Child process has completed.\n");
    }

    return 0;
}
