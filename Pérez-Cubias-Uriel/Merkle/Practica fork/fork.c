#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    int contadorProcesos = 0;
    for(contadorProcesos = 0; contadorProcesos <= 3; contadorProcesos++)
    {
        pid_t pid = fork();
    
        printf("PID %d\n",pid);

        switch (pid) {
            case -1:
                // Error al crear el proceso
                perror("Error en fork");
                return 1;

            case 0:
                // Proceso hijo
                printf("Soy el proceso HIJO\n");
                printf("  Mi PID: %d\n", pid);
                sleep(1000);
                exit(0);
                break;
                

            default:
                // Proceso padre
                printf("Soy el proceso PADRE y llevo %d procesos hijos\n",contadorProcesos);
                printf("  El PID de mi hijo: %d\n", pid);
                break;
        }
    }
    

    return 0;
}
