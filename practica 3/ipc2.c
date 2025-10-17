#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include "util.h"
#include <time.h>

void main(){
    int fd[2]; 
    char buffer[30];
    pipe(fd);

    time_t hora;
    char *fecha ;

    int father_id = getpid();
    int process_id = 0;

    int suma = 0;
    process_id=create_process(process_id);


    if(process_id==1){
        close(fd[0]);
        read(fd[0], buffer, 10);
        while(read(fd[0], buffer, 10)!="+"){
            suma+=buffer;

        }
        printf("%d/n",suma)
    }
    if(process_id==0){
        close(fd[1])
        write(fd[1],10,sizeof(int))
        write(fd[1],20,sizeof(int))
        write(fd[1],30,sizeof(int))
        write(fd[1],"+",sizeof(char))
    }

    exit(0);
}