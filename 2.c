#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>
int main(){
int file_descriptor=open("output.txt",O_WRONLY|O_CREAT,S_IRUSR|S_IWUSR);
if(file_descriptor==-1){
perror("open");
return 1;
}
if(dup2(file_descriptor,STDOUT_FILENO)==-1){
perror("dup2");
return 1;
}
printf("This is an example of standard output redirection using the `dup` and
`open` system calls.\n");
printf("The output is redirected to the 'output.txt' file.\n");
return 0;
}