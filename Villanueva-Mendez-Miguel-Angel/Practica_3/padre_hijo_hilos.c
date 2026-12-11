#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

int puntos = 0;

void* jugador_hilo(void* arg) {
    while (1) {
        puntos--;
        printf("\t\t[HILO --] Marcador: %d\n", puntos);

        if (puntos <= -10) {
            printf("\nGano el hilo (--), llego a -10\n");
            exit(0);
        }
        usleep(100000);
    }
    return NULL;
}

int main() {
    pthread_t tid;

    printf("=== INICIA EL JUEGO: PADRE (++) vs HILO (--) ===\n");
    printf("Meta: +10 gana Padre | -10 gana Hilo\n\n");

    pthread_create(&tid, NULL, jugador_hilo, NULL);

    while (1) {
        puntos++;
        printf("[PADRE ++] Marcador: %d\n", puntos);

        if (puntos >= 10) {
            printf("\nGano el padre (++), llego a +10\n");
            exit(0);
        }
        usleep(100000);
    }

    return 0;
}
