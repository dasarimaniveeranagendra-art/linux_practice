#include<stdio.h>
#include<pthread.h>
int global;
int loop=100000;
pthread_mutex_t mtx;
void *thread1(void *args)
{
	int local,i;
	for(i=0;i<loop;i++)
	{
		pthread_mutex_lock(&mtx);
		local=global;
		local++;
		global=local;
		pthread_mutex_unlock(&mtx);
	}
}
void *thread2(void *args)
{
	int local,i;
	for(i=0;i<loop;i++)
	{
		pthread_mutex_lock(&mtx);
		local=global;
		local++;
		global=local;
		pthread_mutex_unlock(&mtx);
	}
}
void main()
{
	int local,i;
	pthread_t th1,th2;
	pthread_create(&th1,NULL,thread1,NULL);
	pthread_create(&th2,NULL,thread2,NULL);
	for(i=0;i<loop;i++)
	{
		pthread_mutex_lock(&mtx);
		local=global;
		local++;
		global=local;
		pthread_mutex_unlock(&mtx);
	}

	void *ret;
	pthread_join(th1,&ret);
	pthread_join(th2,&ret);
	printf("final global value:%d\n",global);
}
