#include <stdio.h>
#include <unistd.h>
int main(){
pid_t pid = fork();
if ( pid == 0 ){
printf("tlis is the child pricess. PID:%d\n",getpid());}
else if (pid > 0){
printf("tlis is the parent. PID:%d\n",getpid());}
else{ 
printf("fork failed!\n");
}
return 0;
}
