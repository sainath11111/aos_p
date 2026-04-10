//Write a C program to display as well as resets the environment variable such as path,
// //home, root etc    
// 1 → Yes, overwrite (replace old value) ✅
// 0 → No, don’t overwrite (keep old value) ❌

#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("PATH: %s\n", getenv("PATH"));
    printf("HOME: %s\n", getenv("HOME"));

    setenv("PATH", "/home/user", 1);
    setenv("HOME", "/home/user/newhome", 1);

    printf("New PATH: %s\n", getenv("PATH"));
    printf("New HOME: %s\n", getenv("HOME"));
}