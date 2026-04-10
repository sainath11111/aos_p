/*Write a C program to create an unnamed pipe. The child process will write following
three messages to pipe and parent process display it.
Message1 = “Hello World”
Message2 = “Hello SPPU”
Message3 = “Linux is Funny” */

/*
Write a program to create an unnamed pipe.
Child process writes data to pipe and parent reads from it.
Q 3,8,31,32

*/
#include <stdio.h>
#include <unistd.h>
#include <string.h>


int main()
{
    int fd[2];
    char buf[100];

    pipe(fd);

    if(fork() == 0)   // child
    {
        close(fd[0]); // close read end

        // 🔥 change message as per question
		write(fd[1], "hello parent", 13);

       // write(fd[1], "Hello World\nHello SPPU\nLinux is Funny\n", 40);
		//write(fd[1], "Hello mother (or father)", 26);

        close(fd[1]);
    }
    else              // parent
    {
        close(fd[1]); // close write end

        read(fd[0], buf, sizeof(buf));
        printf("%s", buf);

        close(fd[0]);
   
    }

}


