#include<stdlib.h>
#include<unistd.h>
#include<stdio.h>
int main(){
  int pid = getpid();
  printf("PID=%d\n", pid);

  //system("./inf");
  //system("./inf2");
  execl("./inf2", "");

  pid = getpid();
  printf("PID=%d\n", pid);

  return 0;
}
