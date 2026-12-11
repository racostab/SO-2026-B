#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

int contador_global = 0;

void* incrementar_hilo(void* arg) {
    for (int i = 0; i < 5; i++) {
        contador_global++;
        printf("[HILO] Sumo 1 -> Contador = %d\n", contador_global);
        sleep(1);
    }
    return NULL;
}

int main() {
    pthread_t tid;

    printf("[MAIN] Valor inicial del contador: %d\n", contador_global);

    pthread_create(&tid, NULL, incrementar_hilo, NULL);

    for (int i = 0; i < 5; i++) {
        contador_global++;
        printf("[MAIN] Sumo 1 -> Contador = %d\n", contador_global);
        sleep(1);
    }

    pthread_join(tid, NULL);
    printf("\n[MAIN] Valor final del contador: %d\n", contador_global);
    return 0;
}
