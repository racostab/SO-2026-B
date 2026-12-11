#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

#define MAX 3

void* codigo_hilo(void* arg) {
    int numero_hilo = *(int*)arg;
    free(arg);

    for (int k = MAX; k >= 1; k--) {
        printf("Hilo %d (TID=%lu) - Iteracion k=%d\n", numero_hilo, pthread_self(), k);
    }
    
    pthread_exit(NULL);
}

int main() {
    pthread_t hilos[MAX];

    for (int i = 1; i <= MAX; i++) {
        int* num = malloc(sizeof(int));
        *num = i;

        if (pthread_create(&hilos[i - 1], NULL, codigo_hilo, num) != 0) {
            printf("ERROR AL CREAR EL HILO\n");
            return 1;
        }
        printf("[MAIN] Creado el hilo %d\n", i);
    }

    for (int i = 0; i < MAX; i++) {
        pthread_join(hilos[i], NULL);
    }

    printf("[MAIN] Todos los hilos han finalizado.\n");
    return 0;
}
