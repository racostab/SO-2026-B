#include <stdio.h>
#include <unistd.h>   /* sleep() */

#define ARCHIVO "contador.txt"

int main(void) {
    FILE *archivo;
    int valor;

    pid_t pid = fork();

    /* Inicializar el contador en 0 cada vez que se ejecuta el programa */
    archivo = fopen(ARCHIVO, "w");   /* modo "w" borra el contenido anterior */
    if (archivo == NULL) {
        perror("Error al inicializar el archivo");
        return 1;
    }
    fprintf(archivo, "0");
    fclose(archivo);

    

    printf("Contador iniciado en 0. Presiona Ctrl+C para detener.\n");

    while (1) {
        /* Leer el valor actual */
        archivo = fopen(ARCHIVO, "r");
        if (archivo == NULL) {
            perror("Error al abrir para leer");
            return 1;
        }

        fscanf(archivo, "%d", &valor);
        fclose(archivo);
        /*
        if (fscanf(archivo, "%d", &valor) != 1) {
            valor = 0;   /* por si el archivo quedó vacío 
        }
        */
        printf("Ri=%d\n",valor);
        

        /* Imprimir el valor */
        fflush(stdout);

        /* Escribir el valor incrementado */
        archivo = fopen(ARCHIVO, "w");
        if (archivo == NULL) {
            perror("Error al abrir para escribir");
            return 1;
        }
        fprintf(archivo, "%d", valor + 1);
        printf("Wi=%d\n",valor+1);
        fclose(archivo);
    }

    return 0;
}