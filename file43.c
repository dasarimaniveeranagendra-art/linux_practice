#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<errno.h>
#include<fcntl.h>
#include<stdlib.h>
int main()
{
	const char *filename="config.ini";
	if(access(filename,W_OK)==0)
	{
		printf("the '%s' is a writable\n",filename);
	}
	else
	{
		printf("the '%s' is not a writable:%s\n",filename,strerror(errno));
		exit(1);
	}
}

