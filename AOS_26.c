/*Write a C program that behaves like a shell (command interpreter). It has its own prompt
say “NewShell$”. Any normal shell command is executed from your shell by starting a
child process to execute the system program corresponding to the command. It should
additionally interpret the following command.
i) count c <filename> - print number of characters in file
ii) count w <filename> - print number of words in file
iii) count l <filename> - print number of lines in file*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    char cmd[100], file[50];
    char opt, ch;

    while (1)
    {
        printf("NewShell$ ");
        fgets(cmd, 100, stdin);
        cmd[strcspn(cmd, "\n")] = 0;

        if (strcmp(cmd, "exit") == 0) break;

        if (sscanf(cmd, "count %c %s", &opt, file) == 2)
        {
            FILE *fp = fopen(file, "r");
            if (!fp) { printf("File not found\n"); continue; }

            int c=0,w=0,l=0,in=0;

            while ((ch=fgetc(fp))!=EOF)
            {
                c++;
                if (ch=='\n') l++;
                if (ch==' '||ch=='\n'||ch=='\t') in=0;
                else if (!in){ w++; in=1; }
            }

            if (opt=='c') printf("Chars=%d\n",c);
            else if (opt=='w') printf("Words=%d\n",w);
            else if (opt=='l') printf("Lines=%d\n",l);

            fclose(fp);
        }
        else
        {
            if (fork() == 0)
            {
                execlp("sh", "sh", "-c", cmd, NULL);
                exit(0);
            }
            else
                wait(NULL);
        }
    }
}
