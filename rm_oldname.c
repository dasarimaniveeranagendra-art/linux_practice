#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<errno.h>
#include<string.h>
#include<fcntl.h>
int main()
{
	if(remove("oldname.txt","newname.txt")==0)
	{
		printf("file removed successfulyy\n");
	}
	else
	{
		printf("file not exist to remove\n");
		exir(1);
	}
}

