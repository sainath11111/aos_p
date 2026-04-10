//Write a C program that will only list all subdirectories in alphabetical order from current
//directory

#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>

int main() {
    struct dirent **list;
    int n = scandir(".", &list, NULL, alphasort);

        for (int i = 0; i < n; i++) {
            printf("%s\n", list[i]->d_name);
        }
}
