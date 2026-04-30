#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
#include<sys/stat.h>
#include<string.h>
int main(){
	const char *dirpath="../Backup";
	if(mkdir(dirpath,0777)==0)
	{
		printf("directory created successfully\n");
	}
	else{
		perror("directory failed\n");
		exit(1);
	}
}
