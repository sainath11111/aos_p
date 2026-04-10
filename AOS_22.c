//Write a C program to create ‘n’ child processes. When all ‘n’ child processes terminates,
//Display total cumulative time children spent in user and kernel mode


#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/times.h>

int main()
{
    int n, i,j;
    struct st t;
    long ticks = sysconf(_SC_CLK_TCK);

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        if(fork() == 0)
        {
            for(j = 0; j < 10000000; j++); // work
            _exit(0);
        }

    for(i = 0; i < n; i++)
        wait(NULL);

    times(&t);

    printf("User time: %.2f sec\n", (double)t.st_cutime / ticks);
    printf("Kernel time: %.2f sec\n", (double)t.st_cstime / ticks);

    return 0;
}