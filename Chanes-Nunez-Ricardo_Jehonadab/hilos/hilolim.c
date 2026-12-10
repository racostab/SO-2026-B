#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>
#include<pthread.h>

void thread(void) {
  //while(1){
  for (int i=0; i<5000; i++){
    printf("\t\t\tH=%d :: %d\n", getpid(), i);
  }
}

int main(){
  int pid;
  pthread_t tid;

  pid = pthread_create(&tid, NULL, (void*)&thread, NULL);
  if (pid < 0 ){
    printf("Error en la creacion del hilo\n");
    return 1;
  }

  //while(1) {
  for (int i=0; i<10000; i++){
    printf("\tP=%d :: %d\n", getpid(), i);
  }
  return 0;
}
