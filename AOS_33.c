) Write a C program to get and set the resource limits such as files,
 memory associated with a process.

#include <stdio.h>
#include <sys/resource.h>

int main()
{
    struct rlimit r;

    getrlimit(RLIMIT_NOFILE, &r);
    printf("Before: %ld\n", r.rlim_cur);

    r.rlim_cur = 50;
    setrlimit(RLIMIT_NOFILE, &r);

    getrlimit(RLIMIT_NOFILE, &r);
    printf("After: %ld\n", r.rlim_cur);

    return 0;
}