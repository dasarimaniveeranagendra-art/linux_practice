#include<stdio.h>
#include<sys/stat.h>
#include<sys/ipc.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main()
{
	mkfifo("srvfifo_obj",0666);
	int fd;
	printf("waiting for client to connect...\n");
	fd=open("srvfifo_obj",O_RDONLY,0);
	printf("client connected\n");
	char rdbuf[32]={0};
	printf("waiting for message from client\n");
	read(fd,rdbuf,32);
	printf("message reveived from client:%s\n",rdbuf);
}
