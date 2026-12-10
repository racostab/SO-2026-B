#include <stdlib.h>
#include <stdio.h>

#include <unistd.h>
#include <sys/types.h>

void padre();
void hijo();

int main()
{
    int i = 0, k = 0;
    pid_t pid;

    //while (1)

    {
        for (i = 1; i <= 3; i++)
        {
        
            pid = fork(); // Debe de estar encapsulado y este no lo esta
            switch(pid)
            {
                case -1: // ERROR hay que usar funciones
                    printf("Error\n");
                    return 1;
                break;
                case 0:
                    hijo();
                    exit(1);
                break;
                default:
                    printf("%d\n",pid);
                    padre();
                break;
            }
        
        }
    }
    return 0;
}

void padre()
{
    printf("Soy el padre: %d\n", getpid());
    sleep(2);
}


void hijo()
{
    printf("Soy el hijo: %d\n", getpid());
    sleep(2);
}