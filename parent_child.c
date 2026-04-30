#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/wait.h>
void main(){
	int pid,i;
	int status;
	pid=fork();
	if(pid==0){
		for(i=0;i<20;i++){
			printf("this is child process\n");
			sleep(1);
			//exit(0);
		}
		printf("child process complete\n");
	}
	else{
		for(i=0;i<10;i++){
			printf("this is parent process\n");
			sleep(1);
		}
		printf("parent process completed waiting for child to complete \n");
		wait(&status);
		printf("exit code received from child:%d\n",WEXITSTATUS(status));
	}
}


