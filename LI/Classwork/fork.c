#include<unistd.h>
#include<stdio.h>
int main()
{
// {
//     printf("Before child\n");
//     pid_t pid;
//     printf("pid->%d\n",pid = getpid());
//     fork();
//     printf("pid -> %d\n",getpid());
//     if(pid == getpid())
//     {
//         sleep(5);
//         printf("I'm a parent\n");
//         printf("Sum-->%d\n",5+3);
//     }
//     else
//     {
//         sleep(5);
//         printf("I'm a child\n");
//         printf("Mul-->%d\n",5*3);
//     }
//     printf("ppid -> %d\n",getppid());

    //printf("After child\n");
    fork();
    printf("pid->%d\n",getpid());
    printf("ppid->%d\n",getppid());
    
    return 0;
    
    
}