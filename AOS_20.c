#include <stdio.h>

int main()
{
    FILE *f1, *f2;
    char ch;

    f1 = fopen("file1.txt", "r");
    if(f1 == NULL) {
        printf("Error opening file1.txt");
        
    }
    f2 = fopen("file2.txt", "w");
    if(f2 == NULL) {
        printf("Error opening file2.txt");
        
    }

    while((ch = fgetc(f1)) != EOF)
           fputc(ch, f2);

    fclose(f1);
    fclose(f2);
    remove("file1.txt");
    printf("File moved successfully\n");

}