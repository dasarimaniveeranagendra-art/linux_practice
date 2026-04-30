#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	int test;
	int fd=test;
	if(fd<=-1)
	{
		perror("error creating directory\n");
	}
	else
	{
		printf("directory test created successfully\n");
	}
}	

