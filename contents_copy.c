#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	int fd1,fd2;
	char rdbuf[20];
	char wrbuf[20];
	int ret;
	fd1=open("./input_files/file.txt",O_RDONLY,0);
	fd2=open("./input_files/file1.txt",O_WRONLY,0666);
	if(fd1<0)
	{
		printf("failed to oprn the file\n");
		return 0;
	}
	ret=read(fd1,rdbuf,strlen(rdbuf));
	printf("no.of bytes read:%d,content :%s\n",ret,rdbuf);
	while(1)
	{
		ret=write(fd2,wrbuf,20);
		if(ret==0)
		{
			break;
		}
		wrbuf[ret]=NULL;
		write(fd2,wrbuf,strlen(wrbuf));
	}
	printf("copied file.txt to file1.txt\n");
	close(fd1);
	close(fd2);
}

