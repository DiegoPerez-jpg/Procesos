#ifndef UTIL_H
#define UTIL_H
#include <stdlib.h>
#include <unistd.h>

int create_process(int process_id){
    //return true if we are in the child process
    //return false if we are on father process
    pid_t p;
    p = fork();
    if(p==-1){
        
        perror("error creando el procso");
        exit(1);
    }
    if (p==0){
        return process_id+1;
    } else {
        return process_id;
    }
} 
int create_if(int process_id, int condition){
    if(process_id == condition){
        return create_process(process_id);
    }
    return process_id;
}

void print_if(int process_id, int condition, const char *texto){
    if (process_id == condition){
        printf(texto);
    }
}

void waitif(int condition,int conditional){
    if (condition==conditional){
        wait(NULL);
    }
}

int[] update_pid_array(int array[], int size){
    int pid = getpid();
    for (int i = size - 1; i >= 0; i--){
        if (array[i]!= 0 && i !=size){
            array[i+1]=pid;
        }
    }
    return array;
}

#endif