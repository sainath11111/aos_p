//Write a C program to create variable length arrays using alloca() system call. 


#include <stdio.h>
#include <alloca.h>

int main()
{
    int n;
    printf("enter a no");
    scanf("%d", &n);

    int *a = alloca(n * sizeof(int));

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
}