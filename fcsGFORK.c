#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){

    int pid = fork();

    if(pid==0){
        printf("child process");
    }
    else{
        printf("parent process");
    }
    return 0;
}