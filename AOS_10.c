//Write a C program to create a file with hole in it. 

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd = creat("saiii.txt", 0644);// permissions 0644 means read and write for owner, and read for group and others 

    write(fd, "Hello", 5);
    lseek(fd, 100, SEEK_CUR);
    write(fd, "World", 5);

    close(fd);
}