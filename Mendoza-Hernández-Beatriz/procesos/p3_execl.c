#include <stdio.h>
#include <unistd.h>
int main(void){printf("Antes de execl, PID=%ld\n",(long)getpid());fflush(stdout);execl("/bin/ls","ls","-l",(char*)NULL);perror("execl");return 1;}
