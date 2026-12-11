#include <stdio.h>
#include <unistd.h>
int main(void){puts("Reemplazando P5 por P4...");fflush(stdout);execl("./p4_puntos","p4_puntos",(char*)NULL);perror("execl (ejecutar desde carpeta procesos)");return 1;}
