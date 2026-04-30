#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<stdlib.h>
#include<fcntl.h>
#include<errno.h>
int main(){
	int fd1,fd2;
	char buf[1024];
	int n;
	fd1=open("source.txt",O_RDONLY);
	if(fd1<0)
	{
		printf("error\n");
		exit(1);
	}
	fd2=open("write.txt",O_WRONLY|O_CREAT,0640);
	if(fd2<0)
	{
		close(fd1);
		printf("unable to creat destination.txt\n");
		exit(1);
	}
	while((n=read(fd1,buf,1024))>0)
	{
		write(fd2,buf,strlen(buf));
	}
	printf("file successfully copied\n");
	close(fd1);
	close(fd2);
}



