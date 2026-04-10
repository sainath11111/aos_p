/*Write a C program that behaves like a shell (command interpreter). It has its own prompt
say “NewShell$”. Any normal shell command is executed from your shell by starting a
child process to execute the system program corresponding to the command. It should
additionally interpret the following command.
i) list f<dirname> - print name of all files in directory
ii) list n <dirname> - print number of all entries
iii) list i<dirname> - print name and inode of all files*.*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    char cmd[100], dir[50];
    char opt;
    DIR *d;
    struct dirent *f;
    int count;

    while (1)
    {
        printf("NewShell$ ");
        fgets(cmd, 100, stdin);
        cmd[strcspn(cmd, "\n")] = 0;

        if (strcmp(cmd, "exit") == 0)
            break;

        // list command
        if (sscanf(cmd, "list %c %s", &opt, dir) == 2)
        {
            d = opendir(dir);
            if (!d) { printf("Directory not found\n"); continue; }

            count = 0;

            while ((f = readdir(d)) != NULL)
            {
                if (opt == 'f')
                    printf("%s\n", f->d_name);

                else if (opt == 'n')
                    count++;

                else if (opt == 'i')
                    printf("%s %lu\n", f->d_name, f->d_ino);
            }

            if (opt == 'n')
                printf("Total = %d\n", count);

            closedir(d);
        }
        else
        {
            if (fork() == 0)
            {
                execlp("sh", "sh", "-c", cmd, NULL);
                printf("Command not found\n");
                exit(0);
            }
            else
            {
                wait(NULL);
            }
        }
    }

}
// output NewShell$ list f .

