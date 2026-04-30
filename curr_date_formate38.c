#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<sys/stat.h>
#include<sys/types.h>
int main()
{
	time_t t;
	struct tm *tm_info;
	char dirname[30];
	time(&t);
	tm_info=localtime(&t);
	strftime(dirname,sizeof(dirname),"%Y-%m-%d",tm_info);
	if(mkdir(dirname,0755)==-1)
	{
		perror("error creating directory\n");
		exit(1);
	}
	printf("directory '%s' created successfully\n",dirname);
//	close(fd);
}
