//1) Write a C program to find whether a given file is present //in current directory or not.  
#include<stdio.h>
#include<unistd.h>
int main(int argc , char *argv[])
{
   if(access(argv[1],F_OK)==0)
   printf("%s file is exitsed",argv[1]);
   else
   printf("%s file not exited",argv[1]);

}