#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<stdlib.h>
int main(){
	int pid;
	pid=fork();
	int x=10;
	if(pid<0)
	{
		perror("fork failed\n");
		exit(1);
	}
	else if(pid==0){
		x=20;
		printf("this is child process PID =%d\n",getpid());
	}
	else{
		printf("this is the parent process. PID=%d\n",pid);
	}
}

