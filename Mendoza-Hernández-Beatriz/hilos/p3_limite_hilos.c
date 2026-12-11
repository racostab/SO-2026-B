/* Prueba acotada: 200 hilos NO es el limite real del sistema. */
#include <stdio.h>
#include <pthread.h>
#include <string.h>
#define MAX_HILOS 200
static pthread_mutex_t m=PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t cv=PTHREAD_COND_INITIALIZER;
static int terminar=0;
void *tarea(void *arg){(void)arg;pthread_mutex_lock(&m);while(!terminar)pthread_cond_wait(&cv,&m);pthread_mutex_unlock(&m);return NULL;}
int main(void){pthread_t h[MAX_HILOS];int n=0;for(int i=0;i<MAX_HILOS;i++){int e=pthread_create(&h[i],NULL,tarea,NULL);if(e){fprintf(stderr,"Error hilo %d: %s\n",i+1,strerror(e));break;}n++;}printf("Hilos creados: %d (maximo configurado %d)\n",n,MAX_HILOS);puts("Inspecciona con ps -o pid,nlwp,cmd -C p3_limite_hilos; luego ENTER");getchar();pthread_mutex_lock(&m);terminar=1;pthread_cond_broadcast(&cv);pthread_mutex_unlock(&m);for(int i=0;i<n;i++)pthread_join(h[i],NULL);pthread_cond_destroy(&cv);pthread_mutex_destroy(&m);return 0;}
