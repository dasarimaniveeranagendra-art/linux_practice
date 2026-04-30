#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<stdlib.h>
#include<errno.h>
#include<fcntl.h>
/*int main()
{
	char old_name,new_name;
	if(rename("old_name.txt","new_name.txt")==0)
	{
		printf("successfully renamed \n");
	}
	else{

		printf("file not exist\n");
		exit(1);
	}
}*/
int main(){
	int result;
	result=rename("mani.txt","veera.txt");
	if(result==0){
		printf("file renamed successfully\n");
	}
	else{
		printf("file not exists\n");
		exit(1);
	}
}

