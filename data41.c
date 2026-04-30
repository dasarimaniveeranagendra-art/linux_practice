#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	const char *filename="data.txt";
	if(access(filename,R_OK)==0)
	{
		printf("the file '%s' is readable\n",filename);
	
	}
	else
	{
		printf("the file is not readable\n");
		exit(1);
	}
}
