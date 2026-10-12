#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

void *funcThread(void *arg);

int main(){
	int var=50;
	int age;
	int sid;
	
	pthread_t t1;
	pthread_t t2;
	pthread_t t3;
	pthread_t t4;
	
	pthread_create(&t1,NULL,funcThread,NULL);
	pthread_create(&t2,NULL,funcThread,NULL);
	pthread_create(&t3,NULL,funcThread,NULL);
	pthread_create(&t4,NULL,funcThread,NULL);
	
	pthread_join(t1,NULL);
	pthread_join(t2,NULL);
	pthread_join(t3,NULL);
	pthread_join(t4,NULL);
	
	printf("Age:");
	scanf("%d",&age);
	if (age%2==0){
	printf("Even\n");
	}
	else{
	printf("Odd\n");
	}
	printf("Student ID:");
	scanf("%d",&sid);
	
	for (int i==0;i<1000;i++){
	var++;
	}
	printf("var: %d",var);
	return 0;
}

void *funcThread(void *arg){
	printf("Entered thread1:\n");
	for(int i=0;i<4;i++){
		printf("thread: %d\n",i);
		//sleep(1);
	}
	printf("Done with thread 1....\n");
}
