/*Write a C program which receives file names as command line arguments and display
those filenames in ascending order according to their sizes.
(e.g $ a.out a.txt b.txt c.txt, …)*/

#include <stdio.h>

int main(int argc, char *argv[])
{
    int i,j
    long size[argc],t;
    char *temp;
    FILE *f;

    // Get file sizes
    for(int i = 1; i < argc; i++)
    {
        f = fopen(argv[i], "r");
        fseek(f, 0, SEEK_END);
        size[i] = ftell(f);
        fclose(f);
    }

    // Sort using simple swap
    for(int i = 1; i < argc; i++)
        for(int j = i + 1; j < argc; j++)
            if(size[i] > size[j])
            {
                t = size[i];
                 size[i] = size[j];
                  size[j] = t;

                *temp = argv[i];
                argv[i] = argv[j];
                argv[j] = temp;
            }

    // Print result
    for(int i = 1; i < argc; i++)
        printf("%s (%ld bytes)\n", argv[i], size[i]);

    return 0;
}