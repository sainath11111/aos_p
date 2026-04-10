//Write a C program that catches the ctrl-c (SIGINT) signal for the first time and display
//the appropriate message and exits on pressing ctrl-c again.

#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void sigfun(int sig)
{
    printf("\nPress Ctrl-C \n");
    printf("\nPress Ctrl-C again to exit\n");

    signal(SIGINT, SIG_DFL);
}

int main()
{
    signal(SIGINT, sigfun);
    while (1) {
        printf("Running...\n");

        sleep(1);
    }
}