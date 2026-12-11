#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

void* hilo_espera(void* arg) {
    pause();
    return NULL;
}

int main() {
    int contador = 0;
    pthread_t tid;

    printf("Probando cuantos hilos se pueden crear...\n");

    while (1) {
        int estado = pthread_create(&tid, NULL, hilo_espera, NULL);

        if (estado != 0) {
            printf("\n========================================\n");
            printf("Limite alcanzado. No se pudieron crear mas hilos.\n");
            printf("Numero maximo de hilos creados: %d\n", contador);
            printf("========================================\n");
            break;
        } else {
            contador++;
            if (contador % 500 == 0) {
                printf("Hilos creados hasta el momento: %d...\n", contador);
            }
        }
    }

    exit(0);
}
