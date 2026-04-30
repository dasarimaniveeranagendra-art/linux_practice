#include<stdio.h>
#include<sys/stat.h>
#include<sys/ipc.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
	int fd;
	fd=open("srvfifo_obj",O_WRONLY,0);
	char wrbuf[32]={0};
	printf("enter the messasge for servers:");
	fgets(wrbuf,sizeof(wrbuf),stdin);
	write(fd,wrbuf,strlen(wrbuf)+1);
	printf("message sent to server\n");
}
