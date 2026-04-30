#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<stdlib.h>
#include<fcntl.h>
#include<errno.h>
#include<sys/stat.h>
int main(){
	const char *dirpath="Temp";
	if(mkdir(dirpath,0755)==0){
		printf("successfully '%s' directory created\n",dirpath);
	}
	else
	{
		perror("mkdir failed\n");
		exit(1);
	}
}


