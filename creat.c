#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	int fd,w;
	char str[20];
	fd=creat("./input_files/hello.txt",0640);
	if(fd<=-1)
	{
		printf("%s\n",strerror(errno));
		exit(1);
	}
	printf("enter a string:");
	fgets(str,sizeof(str),stdin);
	w=write(fd,str,strlen(str));
	if(w==0)
	{
		perror("write operated doesn't work\n");
	}
	close(fd);
	return 0;

	
}
