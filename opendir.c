#include<stdio.h>
#include<stdlib.h>
#include<dirent.h>
#include<unistd.h>
#include<string.h>
int main(){
	DIR *dir;
	struct dirent *entry;
	dir=opendir(".");
	if(dir==NULL){
		perror("unable to open directory\n");
		return 1;
	}
	printf("directory entries:\n");
	while((entry=readdir(dir)) !=NULL){
		if(strcmp(entry->d_name,"read.txt")){
			printf("%s\n",entry->d_name);
		}
		
	}
	closedir(dir);
}
