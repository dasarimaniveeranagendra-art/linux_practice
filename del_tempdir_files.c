#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
int main(){
	int result;
	const char *dirname="Time";
	result=delete("Temp"/"myfiles");
	if(result==0){
		printf("files successfully deleted from 'Temp' directory\n");
	}
	else
	{
		printf("error deleting files\n");
		exit(1);
	}
}
