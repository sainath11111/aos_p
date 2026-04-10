//Write a C program that a string as an argument and return all the files that begins with
 //that name in the current directory. For example > ./a.out foo will return all file names that 
 //begins with foo

#include <stdio.h>
#include <string.h>
#include <dirent.h>

int main(int argc, char *argv[])
{
    
    DIR *dir = opendir(".");
    struct dirent *e ;
    
    while ((e = readdir(dir)) != NULL){
        if (strncmp(e->d_name, argv[1], strlen(argv[1])) == 0)
            printf("%s\n", e->d_name);
    }

    closedir(dir);
}