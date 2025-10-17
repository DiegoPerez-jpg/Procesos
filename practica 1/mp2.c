#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>

void main(){
    pid_t p1, p2,p3;
     
    p1 = fork();

    if(p1==-1){
        printf("failed");
        exit(1);
    } 
    if(p1==0){
        p2 = fork();
        if(p2==-1){
        printf("failed");
        exit(1);
        } 
        if(p2==0){
            printf("Soy el nieto y Este es el pid %d de mi padre y este el mio %d\n",getppid(),getpid());
        } else {
            printf("Soy el hijo y Este es el pid %d de mi padre y este el mio %d\n",getppid(),getpid());
            wait(NULL);
        }
    } else {
        printf("Soy el padre y Este es el pid %d de mi hijo y este el mio %d\n",getpid(),p1);
        wait(NULL);
    }
    exit(1);
}