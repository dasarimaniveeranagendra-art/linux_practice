#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<errno.h>
int main()
{
	time_t now=time(NULL);
	setenv("TZ","Asia/Kolkata",1);
	tzset();
	struct 	tm *tm_info;
	char dirname[100];
	time(&now);
	tm_info=localtime(&now);
	strftime(dirname,sizeof(dirname),"%Y-%m-%d-%H-%M-%S",tm_info);
	if(mkdir(dirname,0755)==0)
	{
		printf("directory '%s' created successfully\n",dirname);
	}
	else{
		perror("failed to creat directory\n");
		return 1;
	}
}

