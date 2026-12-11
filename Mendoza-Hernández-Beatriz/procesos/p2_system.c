#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
int main(void){puts("Ejecutando ls -l con system():");fflush(stdout);int status=system("ls -l");if(status==-1){perror("system");return 1;}if(WIFEXITED(status))printf("Codigo de salida: %d\n",WEXITSTATUS(status));else puts("Comando no termino normalmente");return 0;}
