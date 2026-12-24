#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main ()
{
    int fd[2];
    pipe(fd);
    int pid = fork();
    if(pid > 0)
    {
        int pid2 = fork();
        if(pid2 > 0)
        {
            close(fd[0]);
            close(fd[1]);
            wait(NULL);
            wait(NULL);
        }
        else if(pid2 == 0)
        {
            dup2(fd[0],0);
            close(fd[1]);
            execlp("wc","wc",NULL);
        }
    }
    else if(pid == 0)
    {
        dup2(fd[1],1);
        close(fd[0]);
        execlp("ls","ls",NULL);
    }
    
    return 0;
}