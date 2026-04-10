/*Write a C program that behaves like a shell (command interpreter). It has its own prompt
say “NewShell$”. Any normal shell command is executed from your shell by starting a
child process to execute the system program corresponding to the command. It should
additionally interpret the following command.
i) typeline +10 <filename> - print first 10 lines of file
ii) typeline -20 <filename> - print last 20 lines of file
iii) typeline a <filename> - print all lines of file */


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    char cmd[100], opt[10], file[50], line[200];

    while (1)
    {
        printf("NewShell$ ");
        fgets(cmd, 100, stdin);
        cmd[strcspn(cmd, "\n")] = 0;

        if (strcmp(cmd, "exit") == 0) break;

        if (sscanf(cmd, "typeline %s %s", opt, file) == 2)
        {
            FILE *fp = fopen(file, "r");
            if (!fp) { printf("File not found\n"); continue; }

            if (opt[0] == '+')
            {
                int n = atoi(opt+1);
                for (int i=0; i<n && fgets(line,200,fp); i++)
                    printf("%s", line);
            }
            else if (opt[0] == '-')
            {
                int n = atoi(opt+1), c=0;
                char arr[1000][200];
                while (fgets(arr[c],200,fp)) c++;
                for (int i=c-n; i<c; i++)
                    if (i>=0) printf("%s", arr[i]);
            }
            else if (opt[0] == 'a')
            {
                while (fgets(line,200,fp))
                    printf("%s", line);
            }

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
