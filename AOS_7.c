//Write a C program to find file properties such as inode number, number of hard link, File
//permissions, File size, File access and modification time and so on of a given file using
//fstat() system call. 

#include <stdio.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <time.h>

int main(int argc, char *argv[])
{
  
    struct stat st;

    int fd = open(argv[1], O_RDONLY);
    if (fstat(fd, &st))
    

    printf("File: %s\n", argv[1]);
    printf("Inode: %ld\n", st.st_ino);
    printf("Size: %ld bytes\n", st.st_size);
    printf("Links: %ld\n", st.st_nlink);
    printf("Last Access: %s", ctime(&st.st_atime));
    printf("Last Modified: %s", ctime(&st.st_mtime));

    printf("Permissions: ");
    printf((st.st_mode & S_IRUSR) ? "r" : "-");
    printf((st.st_mode & S_IWUSR) ? "w" : "-");
    printf((st.st_mode & S_IXUSR) ? "x" : "-");
    printf("\n");

    close(fd);
}