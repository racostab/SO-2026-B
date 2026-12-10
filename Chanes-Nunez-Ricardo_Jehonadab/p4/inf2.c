#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>
int main(){
  while (1) {
    sleep(2);
    printf("..");
    fflush(stdout);
  }
}
