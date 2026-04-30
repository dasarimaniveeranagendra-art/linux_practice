#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	int fd, i = 0;
	char rdbuf[1024];
	int ret;
	int count=0;
	fd=open("log.txt",O_RDONLY);
	if(fd==-1)
	{
		perror("error reading file\n");
		exit(1);
	}
	while((ret=read(fd,rdbuf,sizeof(rdbuf)-1))>0)
	{
		rdbuf[ret]='\0';
		while(rdbuf != '\0'){
			if(rdbuf[i] == '\n'){
				count++;
			}if(count == 10){
				printf("\n");
				break;
			}printf("%c", rdbuf[i++]);
		}
	}
	if(ret==-1)
	{
		perror("error\n");
	}
	close(fd);
}

