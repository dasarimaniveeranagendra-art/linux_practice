#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	int fd1,fd2;
	char ch;
	int size;
	fd1=open("./input.txt",O_RDONLY);
	if(fd1<=-1)
	{
		perror("file not exist\n");
		exit(1);
	}
	fd2=open("./output.txt",O_WRONLY|O_CREAT|O_TRUNC,0666);
	if(fd2<=-1)
	{
		printf("output file not exist\n");
			exit(1);
	}
	size=lseek(fd1,0,SEEK_END);
	for(int i=size-1;i>=0;i--)
	{
		lseek(fd1,i,SEEK_SET);
		read(fd1,&ch,1);
		write(fd2,&ch,1);
	}
	printf("file successfully reversed\n");
	close(fd1);
	close(fd2);
}





