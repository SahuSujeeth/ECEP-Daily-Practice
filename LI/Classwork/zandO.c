#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main ()
{
    pid_t pid;
    pid = fork();
    if(pid > 0)
    {
        printf("Parent-->%d\n",getpid());
        wait(NULL);
        sleep(10);
        printf("parent is completed\n");
    }
    else if(pid == 0)
    {
        printf("child-->%d\n",getpid());
        sleep(40);
        printf("child is completed\n");
    }
    else
    {
        printf("No child\n");
        
    }
    return 0;
}