#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>
#include<pthread.h>

#define LIMITE 50

int contador = 0;          // variable compartida por los dos hilos
int jugando = 1;           // bandera: 0 = termina el juego
pthread_mutex_t candado = PTHREAD_MUTEX_INITIALIZER;

void *hijo(void *arg) {
  while (1) {
    pthread_mutex_lock(&candado);
    if (!jugando) {
      pthread_mutex_unlock(&candado);
      break;
    }
    contador--;
    printf("Hijo resta  -> %d\n", contador);
    if (contador <= -LIMITE) {
      printf("Gana el hijo: contador = %d\n", contador);
      jugando = 0;
    }
    pthread_mutex_unlock(&candado);
    usleep(2000);          // el hijo juega mas lento: gana el padre
  }
  return NULL;
}

int main(){
  pthread_t tid;

  if (pthread_create(&tid, NULL, hijo, NULL) != 0){
    printf("Error en la creacion del hilo\n");
    return 1;
  }

  while (1) {
    pthread_mutex_lock(&candado);
    if (!jugando) {
      pthread_mutex_unlock(&candado);
      break;
    }
    contador++;
    printf("\tPadre suma -> %d\n", contador);
    if (contador >= LIMITE) {
      printf("\tGana el padre: contador = %d\n", contador);
      jugando = 0;
    }
    pthread_mutex_unlock(&candado);
    usleep(1000);
  }

  pthread_join(tid, NULL);
  pthread_mutex_destroy(&candado);
  return 0;
}
