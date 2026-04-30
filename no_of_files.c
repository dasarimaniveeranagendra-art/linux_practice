#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<dirent.h>
#include<sys/stat.h>
#include<limits.h>
int get_files_count(char *path)
{
	struct dirent *dir;
	struct stat st;
	DIR *d=opendir(path);
	if(!d)
	{
		perror("opendir\n");
		return -1;
	}
	int count=0;
	char full_path[1024];
	while((dir=readdir(d))!=NULL)
	{
		if(strcmp(dir->d_name,".")==0||strcmp(dir->d_name,"..")==0)
			continue;
		snprintf(full_path,sizeof(full_path),"%s/%s",path,dir->d_name);
		if(stat(full_path,&st)==-1)
		{
			perror("stat\n");
			continue;
		}
		if(S_ISREG(st.st_mode))
		{
			count++;
		}
	}
	closedir(d);
	return count;
}
int main()
{
	char direct[PATH_MAX];
	printf("Enter path:");
	scanf("%s",direct);
	int count=get_files_count(direct);
	if(count>=0)
		printf("Total no of files in '%s' directory:%d\n",direct,count);
}

