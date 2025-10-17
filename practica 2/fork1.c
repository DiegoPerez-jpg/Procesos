#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include "util.h"

void main(){
    int father_id = getpid();
    int process_id = 0;
    process_id=create_process(process_id);
    if(process_id==0){
        process_id=create_process(process_id);
        waitif(process_id,0);
    } 
    if (process_id==2){
        process_id=create_process(process_id);
        waitif(process_id,2);
    }

    if((process_id+father_id)%2==0){
        printf(getpid(),getppid());
    } else {
        printf(getpid());
    }
}

//en est script primero iran los procesos hijos asi que 1 p2 2 p4 3 p3 y 4 p1