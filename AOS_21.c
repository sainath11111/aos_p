//Write a C program that print the exit status of a terminated child process

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
    pid_t pid;
    int status;

    pid = fork();
   if (pid == 0) { // Child process
        printf("Child running...\n");
        sleep(2);
        int exit_status = rand() % 100;
        printf("Child exiting with status: %d\n", exit_status);
        exit(exit_status);
    } 
    else { // Parent process
        printf("Parent waiting for child to terminate...\n");
        waitpid(pid, &status, 0);

        if (WIFEXITED(status))  // w if exited normally
            printf("Child exited with status: %d\n", WEXITSTATUS(status));
        else
            printf("Child exited abnormally\n");
    }
  
}

