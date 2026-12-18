#include <stdio.h>
#include <unistd.h>

int main()
{
    int pid;

    pid = fork();

    if(pid > 0)
    {
        printf("I am Parent\n");
        printf("Child GETPID = %d\n", getpid());
        printf("Child PID = %d\n",pid);
    }
    else if(pid == 0)
    {
        printf("I am Child\n");
        printf("Child GETPID = %d\n", getpid());
        printf("Child PID = %d\n", pid);
    }
    else
    {
        printf("failed\n");
    }

    return 0;
}