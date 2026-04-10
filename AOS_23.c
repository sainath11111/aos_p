//Write a C program to read all txt files (that is files that ends with .txt) in the current
//directory and merge them all to one txt file and returns a file descriptor for the new file*/


#include <stdio.h>
#include <dirent.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    DIR *d=opendir(".");
    struct dirent *f;
    int n,in, out;
    char buf[100];

  
    out = open("output.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);

    while ((f = readdir(d)) != NULL)
    {
        if (strstr(f->d_name, ".txt") != NULL &&strcmp(f->d_name, "output.txt") != 0)
        {
            in = open(f->d_name, O_RDONLY);

            while ((n = read(in, buf, sizeof(buf))) > 0)
                write(out, buf, n);

        }
    }

    printf("Files merged into output.txt\n");

}
