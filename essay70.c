#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
#include<ctype.h>
int main()
{
	int fd,n;
	char rdbuf[1024];
	int count=0;
	int word=0;
	fd=open("essay.txt",O_RDONLY);
	if(fd==-1)
	{
		perror("error count the words\n");
		exit(1);
	}
	while((n=read(fd,rdbuf,sizeof(rdbuf)))>0)
	{
		for(int i=0;i<n;i++)
		{
			if(isspace(rdbuf[i]))
			{
				word=0;
			
			}
			else if(!word)
			{
				word=1;
				count++;
			}
		}
	}
	if(n<0)
	{
		perror("error reading file\n");
		close(fd);
		exit(1);
	}
	printf("total no.of words in an essay are :%d\n",count);
	close(fd);
}


