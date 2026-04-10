/*Write a C program that behaves like a shell (command interpreter). It has its own prompt
say “NewShell$”.Any normal shell command is executed from your shell by starting a
child process to execute the system program corresponding to the command. It should
additionally interpret the following command.
i) search f <pattern><filename> - search first occurrence of pattern in filename
ii) search c <pattern><filename> - count no. of occurrences of pattern in filename
iii) search a <pattern><filename> - search all occurrences of pattern in filename */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    char cmd[100], file[50], pattern[50], line[200];
    char opt;

    while (1)
    {
        printf("NewShell$ ");
        fgets(cmd, 100, stdin);
        cmd[strcspn(cmd, "\n")] = 0;

        if (strcmp(cmd, "exit") == 0) break;

        if (sscanf(cmd, "search %c %s %s", &opt, pattern, file) == 3)
        {
            FILE *fp = fopen(file, "r");
            if (!fp) { printf("File not found\n"); continue; }

            int count = 0;

            while (fgets(line, sizeof(line), fp))
            {
                char *p = line;
                while ((p = strstr(p, pattern)))
                {
                    count++;
                    if (opt == 'f') { printf("%s", line); fclose(fp); goto end; }
                    if (opt == 'a') printf("%s", line);
                    p++;
                }
            }

            if (opt == 'c') printf("Count = %d\n", count);

            end:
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
