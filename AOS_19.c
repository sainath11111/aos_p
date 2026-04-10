//Write a C program to display the last access and modified time of a given file. 

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <time.h>

int main(int argc, char *argv[]) {
  
    struct stat st;
    if (stat(argv[1], &st) )

    printf("Last Access Time     : %s", ctime(&st.st_atime));
    printf("Last Modification Time: %s", ctime(&st.st_mtime));

}
