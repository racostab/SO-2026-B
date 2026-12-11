#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

int main() {
    int contador = 0;
    pid_t pid;

    printf("Probando cuántos procesos se pueden crear...\n");

    while (1) {
        pid = fork();

        if (pid < 0) {
            // fork() devolvió -1: Se alcanzó el límite del sistema o de la sesión
            printf("\n=========================================\n");
            printf("¡Límite alcanzado! No se pudieron crear más procesos.\n");
            printf("Número máximo de procesos creados: %d\n", contador);
            printf("=========================================\n");
            break;
        } 
        else if (pid == 0) {
            // CÓDIGO DEL HIJO:
            // OBLIGATORIO: Quedarse en pausa para NO continuar el bucle 'while(1)'
            pause(); 
            _exit(0);
        } 
        else {
            // CÓDIGO DEL PADRE:
            contador++;
            if (contador % 500 == 0) {
                printf("Procesos creados hasta el momento: %d...\n", contador);
            }
        }
    }

    // Elimina todos los procesos hijos creados antes de cerrar el programa
    kill(0, SIGKILL);
    return 0;
}
