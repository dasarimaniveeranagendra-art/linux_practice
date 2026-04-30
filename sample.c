#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	int fd;
	fd=open("./sample.txt",O_RDONLY);
	if(fd==-1)
	{
		printf("error\n");
		exit(1);
	}
	else
	{
		printf("%s present in direcoty\n","sample.txt");
	}
	close(fd);
	return 0;
}

