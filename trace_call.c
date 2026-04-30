#include<stdio.h>
#include<malloc.h>
#include<mcheck.h>
void myfun(){
	void *ptr;
	ptr=malloc(100);
}
void main()
{
	mtrace();
	myfun();
	muntrace();
}
