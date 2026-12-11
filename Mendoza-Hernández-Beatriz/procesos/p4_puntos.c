#include <stdio.h>
#include <unistd.h>
int main(void){puts("Un punto cada 3 segundos. Ctrl+C para detener.");while(1){sleep(3);putchar('.');fflush(stdout);}return 0;}
