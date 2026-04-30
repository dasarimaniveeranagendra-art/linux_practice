#include<stdio.h>
#include<sys/stat.h>
#include<sys/ipc.h>
#include<sys/msg.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#define SRV_MSG_TYPE 1
void main()
{
	int msqid;
	char KEY;
	msqid=msgget(KEY,0666|IPC_CREAT);
	char rxbuf[64]={0};
	msgrcv(msqid,rxbuf,64,SRV_MSG_TYPE,0);
	printf("%s",rxbuf+8);
}
