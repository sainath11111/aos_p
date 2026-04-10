// Write a C program to display statistics related to memory allocation system. (Use
// mallinfo() system call). 

#include <stdio.h>
#include <malloc.h>

int main() {
    struct mallinfo2 mi = mallinfo2();

    printf("heap arena: %zu\n", mi.arena);
    printf("Free space (ordblks): %zu\n", mi.ordblks);
    printf("Fastbin (smblks): %zu\n", mi.smblks);
    printf("Mapped regions (hblks): %zu\n", mi.hblks);
    printf("Free fastbin (fsmblks): %zu\n", mi.fsmblks);
    printf("Used space (uordblks): %zu\n", mi.uordblks);
 
}
