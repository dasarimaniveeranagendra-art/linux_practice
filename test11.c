#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include<fcntl.h>
#include<errno.h>
int main(){
	int fd;
	fd=open("test",O_RDONLY);
	if(fd==-1){
		perror("file error\n");
		exit(1);
	}
	else
	{
		printf(" '%s' directory present in cuurent directory\n");
	}

}
