#include<stdio.h>
#include<sys/resource.h>
#include<unistd.h>
#include<stdlib.h>
int main(){
struct rlimit limit;
if(getrlimit(RLIMIT_NOFILE,&limit)==0){
printf("Current Maximum Number of Open Files (soft limit):
%lu\n",limit.rlim_cur);
}else{
perror("getrlimit RLIMIT_NOFILE");
return 1;
}
limit.rlim_cur=10000;
if(setrlimit(RLIMIT_NOFILE,&limit)==0){
printf("New Maximum Number of Open Files (soft limit): %lu\n",limit.rlim_cur);
}else{
perror("setrlimit RLIMIT_NOFILE");
return 1;
}
if(getrlimit(RLIMIT_AS,&limit)==0){
printf("Current Maximum Memory Size (soft limit): %lu\n",limit.rlim_cur);
}else{
perror("getrlimit RLIMIT_AS");
return 1;
}
limit.rlim_cur=512*1024*1024;
if(setrlimit(RLIMIT_AS,&limit)==0){
printf("New Maximum Memory Size (soft limit): %lu\n",limit.rlim_cur);
}else{
perror("setrlimit RLIMIT_AS");
return 1;
}
return 0;
}