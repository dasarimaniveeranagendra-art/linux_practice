#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
int main()
{
	int fd,ret;
	char str[30];
	fd=open("./input_files/hello.txt",O_RDONLY);
	if(fd<=-1)
	{
		printf("error\n");
		exit(1);
	}
	ret=read(fd,str,sizeof(str));
	if(ret==0)
	{
		printf("%s\n",strerror(errno));
		exit(1);
	}
	str[ret]='\0';
	printf("string present in file:");
	printf("%s",str);
	close(fd);
}

