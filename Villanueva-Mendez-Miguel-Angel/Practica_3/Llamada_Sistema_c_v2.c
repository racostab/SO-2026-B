#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

#define MAX 3

// 1. CORREGIDO: Se agregaron los paréntesis y el parámetro (int numero_hijo)
void codigo_hijo(int numero_hijo) {
    int k;
    for (k = MAX; k >= 1; k--) {
        printf("Hijo %d (PID=%d) - Iteracion k=%d\n", numero_hijo, getpid(), k);
    }
    exit(EXIT_SUCCESS);
}

int main() {
    int i;
    pid_t pid;

    // 2. CORREGIDO: Se cambió '1<=3' por 'i<=3'
    for (i = 1; i <= 3; i++) {
        pid = fork();
        switch (pid) {
            case -1:
                printf("ERROR AL CREAR EL PROCESO\n");
                return 1;
            case 0:
                codigo_hijo(i);
                break;
            default:
                printf("[PADRE] Creado el hijo %d con PID: %d\n", i, pid);
                break;
        }
    }

    for (i = 1; i <= 3; i++) {
        wait(NULL);
    }

    printf("[PADRE] Todos los hijos han finalizado.\n");
    return 0;
}
