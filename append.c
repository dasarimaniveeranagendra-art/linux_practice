#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
int main(){
	int fp;
	fp=open("message.txt",O_WRONLY|O_CREAT|O_APPEND,0666);
	const char str[]="Goodbye!";
	if(fp==-1){
		perror("file not exists\n");
		exit(1);
	}
	if(write(fp,str,strlen(str))<0){
		perror("failed to write\n");
		close(fp);
		exit(1);
	}
	close(fp);
	printf("data appended successfully\n");
}


