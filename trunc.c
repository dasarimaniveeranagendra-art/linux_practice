#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<errno.h>
#include<stdlib.h>
#include<fcntl.h>
int main()
{
	int fd;
	fd=open("./file.txt",O_WRONLY|O_CREAT|O_TRUNC,0660);
	if(fd==-1)
	{
		perror("error\n");
		exit(1);
	}
	else
	{
		printf("successfully truncted\n");
	}
	write(fd,"hello world!",11);
	close(fd);
}
