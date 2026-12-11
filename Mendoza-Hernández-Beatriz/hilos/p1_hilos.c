#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <string.h>
void *tarea(void *arg){int id=*(int*)arg;printf("Hilo %d inicia\n",id);sleep(2);printf("Hilo %d termina\n",id);return NULL;}
int main(void){pthread_t h[5];int ids[5],n=0;for(int i=0;i<5;i++){ids[i]=i+1;int e=pthread_create(&h[i],NULL,tarea,&ids[i]);if(e){fprintf(stderr,"pthread_create: %s\n",strerror(e));break;}n++;}for(int i=0;i<n;i++)pthread_join(h[i],NULL);return n==5?0:1;}
