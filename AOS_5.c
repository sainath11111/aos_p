//Write a C program that redirects standard output to a file output.txt. (use of dup and open
//system call). 

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd = creat("output.txt",0644);
    dup2(fd, STDOUT_FILENO);
    
    int a = 10, b = 22;
    printf("Hello, this will be written to output.txt\n");
    printf("Sum is: %d\n", a + b);

    close(fd);
}