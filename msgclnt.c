#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
#include<sys/msg.h>
#include<sys/stat.h>
#include<sys/ipc.h>
#define SRV_MSG_TYPE 1
void main()
{
	int msqid;
	char KEY;
	msqid=msgget(KEY,0);
	char txbuf[64]={0};
	long *temp=(long*)txbuf;
	temp[0]=SRV_MSG_TYPE;
	scanf("%s",txbuf+8);
	msgsnd(msqid,txbuf,8+strlen(txbuf+8),0);
}
