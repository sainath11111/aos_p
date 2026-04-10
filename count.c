#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

void main() {
    char cmd[10], op[2], file[50], ch;
    int c,w,l;

    while (1) {
        printf("NewShell$ ");
        scanf("%s %s %s", cmd, op, file);

        if (strcmp(cmd,"count")==0) {

            FILE *f = fopen(file, "r");
            c=w=l=0;

            while ((ch = fgetc(f)) != EOF) {
                c++;
                if (ch==' '||ch=='\n') w++;
                if (ch=='\n') l++;
            }

            if (op[0]=='c') printf("%d\n",c);
            if (op[0]=='w') printf("%d\n",w);
            if (op[0]=='l') printf("%d\n",l);

            fclose(f);
        }
        else {
            if (fork()==0)
                execlp(cmd, cmd, NULL);   // child runs command
            else
                wait(NULL);               // parent waits
        }
    }
}