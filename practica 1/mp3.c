#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>

void main(){
    pid_t p1, p2,p3;
    p1 = fork();
    
    if(p1==-1){
        printf("error");
    } 
    if(p1==0){
        //p2
        printf("despierto");
        wait(20);
    } else {
        //p1
        p2 = fork();
        if(p2==-1){
            printf("error");
        } 
        if(p2==0){
            //p3
            printf("Soy el proceso p3",getpid(),getppid());
            wait(20);
        } else {
            //p1
            wait(NULL);
            wait(NULL);
            
        }
    }
    exit(0);
}