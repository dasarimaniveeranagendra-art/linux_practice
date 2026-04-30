#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	int fd;
	fd=open("empty.txt",O_WRONLY|O_CREAT,0640);
	if(fd==-1)
	{
		perror("error creating empty file\n");
		exit(1);
	}
	else
	{
		printf("file 'empty.txt' created successfully\n");
	}
	close(fd);
}

