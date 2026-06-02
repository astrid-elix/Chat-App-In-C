#include<stdio.h>
#include <pthread.h>

void *routine(void *arg)
{
   for (int i = 0; i < 10; i++)
   {
    printf("%d\n",i);
   }
   

}

int main()
{

    void* a;
    pthread_t t1,t2;
    pthread_create(&t1,NULL,routine,NULL);
 pthread_create(&t2,NULL,routine,NULL);
pthread_detach(t1);
pthread_detach(t2);
printf("hello");
    return 0;

}