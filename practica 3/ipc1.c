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

    int acumulado = getpid();
    process_id=create_process(process_id);
    if(process_id==1){
        close(fd[0]);
        read(fd[0], buffer, 10);
        printf("\t la hora y fecha es: %s \n", buffer);
    }
    if(process_id==0){
        close(fd[1])
        time(&hora);
        fecha = ctime(&hora) ;
        write(fd[1],""+hora+ " " + fecha,10)
    }
    exit(0);
}