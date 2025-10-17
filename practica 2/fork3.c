#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include "util.h"

void main(){
    int father_id = getpid();
    int process_id = 0;
    int size = 6;
    int real_process_id[size];

    process_id=create_process(process_id);
    real_process_id = update_pid_array(real_process_id,6);
    process_id=create_if(process_id,1);
    real_process_id = update_pid_array(real_process_id,6);
    process_id=create_if(process_id,1);
    real_process_id = update_pid_array(real_process_id,6);
    process_id=create_if(process_id,2);
    real_process_id = update_pid_array(real_process_id,6);
    process_id=create_if(process_id,3);
    real_process_id = update_pid_array(real_process_id,6);
    
    


    if(process_id>1){
        printf(getpid(),real_process_id[process_id - (3+process_id%2)])
    }
}
