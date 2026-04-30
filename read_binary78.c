#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
#include<string.h>
int main()
{
	int fd;
	unsigned char buff[16];
	int bytesread;
	int i;
	fd=open("binary.bin",O_RDONLY);
	if(fd<0){
		perror("constant no binary.bin:\n");
		return 1;
	}
	while((bytesread=read(fd,buff,sizeof(buff)))>0){
		for(i=0;i<bytesread;i++){
			printf("%02x ",buff[i]);
		}
		printf("\n");
	}
	if(bytesread<0)
	{
		perror("error readingfilr\n");
		close(fd);
		return 1;
	}
	close(fd);
	printf("end of file reached\n");
}
