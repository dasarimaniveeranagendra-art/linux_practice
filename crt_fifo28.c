#include<stdio.h>                                                                  
#include<sys/types.h>                                                             
#include<sys/stat.h>                                                              
#include<stdlib.h>                                                                 
#include<errno.h>                                                                  
int main()                                                                         
{                                                                                         
       	int res;                                                                           
	res=mkfifo("myfifo",0666);                                                        
       	if(res==-1)                                                                       
       	{                                                                                         
	       	perror("error creating FIFO\n");                                                  
	       	exit(1);                                                                  
       	}                                                                                 
       	printf("FIFO 'myfifo' created sucessfully in current directory.\n");       
}                                                                                  
