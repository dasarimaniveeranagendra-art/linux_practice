#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
int main()
{
	int fd;
	char buf[1024];
	int n;
	fd=open("myfifo",O_RDONLY);
	if(fd==-1)
	{
		perror("error opening FIFO\n");
		exit(1);
	}
	printf("reading data from FIFO 'myfifo':\n");
	while((n=read(fd,buf,sizeof(buf)-1))>0);
	{
		buf[n]='\0';
		printf("%s",buf);
	}
	if(n==-1)
	{
		perror("error reading from FIFO\n");
	}
	close(fd);
}

