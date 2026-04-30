#include<stdio.h>
#include<stdlib.h>
int main()
{
	const char *filename="delete_me.txt";
	if(remove(filename)==0)
	{
		printf("file '%s' successsfully deleted\n",filename);
	}
	else
	{
		printf("error deleting file\n");
		exit(1);
	}
}
