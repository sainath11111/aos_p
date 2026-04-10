//2) Write a C program to display all the files from current //directory which are created in a particular month
#include <stdio.h>
#include <dirent.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>

int main(int argc, char *argv[])
{
    DIR *dir=opendir(".") ;
    struct dirent *e;
    struct stat st;
    char month[5];

    while ((e = readdir(dir)) != NULL)
{
    if (stat(e->d_name, &st) == 0)
    {
        strftime(month, 5, "%b", localtime(&st.st_mtime));

        if (strcmp(month, argv[1]) == 0)
        {
            printf("%s\n", e->d_name);
        }
    }
}
}