//2) Write a C program to display all the files from current //directory which are created in a particular month.  
#include<stdio.h>
#include<dirent.h>
#include<string.h>
#include<stdlib.h>
#include<sys/stat.h>
#include<time.h>

int main(int argc, char *argv[])
{
	char in[100],st[100],*ch,*ch1,c,buff[512];
	DIR *dp;
	int i,f=0;
	struct dirent *ep;n
	struct stat sb;
	char mon[100],m[10],d[20];
	dp=opendir("./");
	if(dp!=NULL)
	{
		while(ep=readdir(dp))
		{
			if(stat(ep->d_name,&sb)==-1)//ep->d_name is the name of the current directory entry (file or subdirectory) being processed.
			{       //The &sb passes the address of the stat structure to the stat function, where the function will store the file information.
				perror("stat");//prints a message to the standard error stream.
				exit(EXIT_SUCCESS);
			}
			strcpy(mon,ctime(&sb.st_ctime));// It represents the inode change time of the file. 
                sscanf(mon,"%s%s",d,m);
			
			if((strcmp(m,argv[1]))==0)
			{ f=1;
				printf("%s\t\t%s",ep->d_name,ctime(&sb.st_ctime));
			}
		}
          if(f==0)
             printf("On %s Month no file created",argv[1]);
		(void)closedir(dp);
	}
	return 0;
}

/*struct stat, struct stat64
data structure containing detailed file information 
#include <sys/types.h>

#include <sys/stat.h>


struct stat {
	dev_t st_dev;
	ino_t st_ino;
	mode_t st_mode;
	nlink_t st_nlink;
	uid_t st_uid;
	gid_t st_gid;
	dev_t st_rdev;
	off_t st_size;
	time_t st_atime;
	time_t st_mtime;
	time_t st_ctime;
	blksize_t st_blksize;
	blkcnt_t st_blocks;
	mode_t st_attr;
}; 

 The ctime() function returns the string representing the localtime based on the argument timer.
*/
