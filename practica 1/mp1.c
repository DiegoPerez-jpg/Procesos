#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>

void main(){
    pid_t pd_padre, pd_hijo;
     
    pd_padre = fork();

    if(pd_padre==-1){
        printf("error");
    } 
    if(pd_padre==0){
        
        printf("soy diego lo dice el proceso hijo");
        exit(-1);
    } else {
        wait(NULL);
        printf("%d\n"+getpid())
    }
}