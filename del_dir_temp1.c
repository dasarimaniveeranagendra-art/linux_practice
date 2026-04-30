#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include<fcntl.h>
#include<errno.h>
int main(){
	char *dirname="temp1";
	if(rmdir(dirname)==0){
		printf("successfully '%s' directory is removed\n",dirname);
	}
	else{
		perror("error to remove directory\n");
		exit(1);
	}
}
