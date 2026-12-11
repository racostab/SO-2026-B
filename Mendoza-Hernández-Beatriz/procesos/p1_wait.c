#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void) {
    int creados=0;
    for(int i=0;i<3;i++) {
        pid_t pid=fork();
        if(pid<0){perror("fork");break;}
        if(pid==0){printf("Hijo %d PID=%ld PPID=%ld\n",i+1,(long)getpid(),(long)getppid());fflush(stdout);sleep(2);printf("Hijo %d termina\n",i+1);fflush(stdout);_exit(0);}
        creados++;
    }
    for(int i=0;i<creados;i++) wait(NULL);
    puts("Padre: hijos finalizados");
    return creados==3?0:1;
}
