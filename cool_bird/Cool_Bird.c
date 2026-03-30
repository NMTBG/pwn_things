#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

void backroom() {
  printf("\nHow did you get here?\n");
  execl("/bin/sh", "sh", NULL);
}

int main(){
  setvbuf(stdin,0,2,0);
  setvbuf(stdout,0,2,0);
  setvbuf(stderr,0,2,0);
  
  int i;
  char buf[50];
  
  printf("You have two chances to enter the passwords\n");
  
  for(i=1;i<3;i++){
    printf("Attempet %d\n",i);
    read(0,buf,0x100);
    printf("The passwords:\n");
    printf("%s",buf);
    printf("Is wrong\n");
  }
  printf("Login fail\n");
  
  return 0;
}
