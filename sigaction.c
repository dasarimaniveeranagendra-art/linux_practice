#include<stdio.h>
#include<signal.h>
#include<unistd.h>
void sighandler(int sig){
	printf("signal %d received\n",sig);
}
int main(){
	struct sigaction sa;
	sa.sa_handler=sighandler;
	sa.sa_flags=0;
	sigemptyset(&sa.sa_mask);
	sigaction(SIGCONT,&sa,NULL);
	while(1){
		printf("running\n");
		sleep(1);
	}
}
