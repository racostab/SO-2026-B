#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void loop(int pid) {
    while (1) {
        FILE *f = fopen("contador.txt", "r");
        int x = 0;
        if (f) {
            fscanf(f, "%d", &x);
            fclose(f);
        }
        printf("[%d] :: Ri-%d\n", pid, x);

        x++;

        f = fopen("contador.txt", "w");
        fprintf(f, "%d\n", x);
        fclose(f);
        printf("[%d] :: Wi=%d\n", pid, x);

        //sleep(1);
        if (x > 100){
          return;
        }
    }
}

int main(void) {
    FILE *f = fopen("contador.txt", "w");
    fprintf(f, "0\n");
    fclose(f);

    pid_t pid;
    pid = fork();
    if (pid == 0){
      loop(pid);
    } else if (pid > 0) {
      loop(pid);
    }

    return 0;
}
