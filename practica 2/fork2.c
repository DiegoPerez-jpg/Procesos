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
    process_id=create_if(process_id,1);
    process_id=create_if(process_id,2);
    waitif(process_id,0);
    waitif(process_id,1);
    printf(getpid(),getppid(),getpid()+getppid());
}
