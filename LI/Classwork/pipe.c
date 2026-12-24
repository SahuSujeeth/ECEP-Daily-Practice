#include <stdio.h>
#include <unistd.h>

int main ()
{
    int fd[2];
    pipe(fd);

    int pid = fork();
    if(pid > 0)
    {
        char data[50];
        scanf("%s",data);
        close(fd[0]);
        write(fd[1],data,sizeof(data));
        write(fd[1],data,sizeof(data)); 
    }
    else if(pid == 0)
    {
        printf("Child Process\n");
        char buff[50];
        close(fd[1]);
        read(fd[0],buff,sizeof(buff));
    }
    return 0;
}