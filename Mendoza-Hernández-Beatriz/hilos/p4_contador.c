#include <stdio.h>
#include <pthread.h>
static int contador=0;
static pthread_mutex_t m=PTHREAD_MUTEX_INITIALIZER;
void *incrementar(void *arg){(void)arg;for(int i=0;i<1000;i++){pthread_mutex_lock(&m);contador++;pthread_mutex_unlock(&m);}return NULL;}
int main(void){pthread_t h;printf("Inicial: %d\n",contador);if(pthread_create(&h,NULL,incrementar,NULL)!=0)return 1;pthread_join(h,NULL);printf("Final: %d\n",contador);pthread_mutex_destroy(&m);return 0;}
