#include <stdio.h>
#include <pthread.h>
#define ITERACIONES 100000
static long contador=0;
static pthread_mutex_t m=PTHREAD_MUTEX_INITIALIZER;
void *decrementar(void *arg){(void)arg;for(int i=0;i<ITERACIONES;i++){pthread_mutex_lock(&m);contador--;pthread_mutex_unlock(&m);}return NULL;}
int main(void){pthread_t h;if(pthread_create(&h,NULL,decrementar,NULL)!=0)return 1;for(int i=0;i<ITERACIONES;i++){pthread_mutex_lock(&m);contador++;pthread_mutex_unlock(&m);}pthread_join(h,NULL);printf("Contador final: %ld (esperado: 0)\n",contador);pthread_mutex_destroy(&m);return 0;}
