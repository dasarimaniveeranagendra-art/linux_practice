#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	int fd;
	char rdbuf[1024];
	int ret;
	fd=open("data.csv",O_RDONLY);
	if(fd==-1)
	{
		perror("error opening file\n");
		exit(1);
	}
	printf("contents of csv\n");
	while((ret=read(fd,rdbuf,sizeof(rdbuf)-1))>0)
	{
		rdbuf[ret]='\0';
		printf("%s",rdbuf);
	}
	if(ret==-1)
	{
		perror("error reading file\n");
	}
	close(fd);
}
