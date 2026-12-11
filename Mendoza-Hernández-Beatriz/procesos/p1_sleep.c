#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){pid_t pid=fork();if(pid<0){perror("fork");return 1;}if(pid==0){for(int i=1;i<=5;i++){printf("Hijo: segundo %d\n",i);fflush(stdout);sleep(1);}return 0;}puts("Padre esperando...");waitpid(pid,NULL,0);puts("Hijo terminado");return 0;}
