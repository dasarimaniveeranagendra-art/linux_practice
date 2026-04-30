#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/wait.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
#define MAX_CMD_LEN 256
#define MAX_ARGS 20
int main()
{
	int fd;
	char  buff[MAX_CMD_LEN];
	int bytesread;
	char *token;
	char *args[MAX_ARGS];
	int i=0,pos=0;
	fd=open("instruction.txt",O_RDONLY);
	if(fd<0){
		perror("error opening instruction.txt\n");
		return 1;
	}
	printf("executing commands from instruction.txt...\n\n");
	while((bytesread=read(fd,buff+pos,1))>0){
		if(buff[pos]=='\n'){
			buff[pos]='\0';
			if(strlen(buff)>0){
				printf("Running: %s\n",buff);
				i=0;
				token=strtok(buff," ");
				while(token!=NULL && i< MAX_ARGS -1){
					args[i++]=token;
					token=strtok(NULL," ");
				}
				args[i]=NULL;
				pid_t pid=fork();
				if(pid==0){
					execvp(args[0],args);
					perror("execution  failed\n");
					exit(1);
				}else if(pid>0){
					int status;
					waitpid(pid,&status,0);
					printf("command finished with status:%d\n\n",WEXITSTATUS(status));
				}else{
					perror("fork failed");
				}
			}
			pos=0;
		}else{
			pos++;
		}
	}
	close(fd);
	printf("all commands executed.\n");
}
