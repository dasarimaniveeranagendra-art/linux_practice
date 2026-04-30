#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	int fd,ret;
	char buf[100];
	fd=open("data.txt",O_RDONLY);
	if(fd==-1){
		perror("error reading file\n");
		exit(1);
	}
	while((ret=read(fd,buf,sizeof(buf)-1))>0)
	{
		buf[ret]='\0';
		printf("%s",buf);
	}
	if(ret==-1)
	{
		printf("error to read the contents of file\n");
	}
	close(fd);
}

