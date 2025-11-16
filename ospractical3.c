#include<stdio.h> #include<stdlib.h> #include<unistd.h>
#include<sys/wait.h> int main(){
pid_t pid1,pid2; pid1=fork();
if(pid1<0){
printf("Fork failed!\n"); return 1;
}
else if(pid1==0){
printf("Child 1 (PID: %d), Parent PID: %d\n", getpid(), getppid()); sleep(3);
printf("Child 1 completed (PID: %d), Parent PID: %d\n", getpid(), getppid()); exit(0);
}
else{
wait(NULL);
printf("Parent (PID: %d) waited for Child 1 and now proceeding.\n", getpid()); pid2=fork(); 
if(pid2<0){
printf("Fork failed\n"); return 1;
}
else if(pid2==0){
printf("Child 2 (PID: %d), Parent PID: %d\n", getpid(), getppid()); sleep(5);
printf("Child 2 still running (PID: %d), New Parent PID: %d\n", getpid(), getppid()); exit(0);
}
else{
printf("Parent (PID: %d) exiting before Child 2 finishes.\n",getpid()); exit(0);
}
}
return 0;
}

