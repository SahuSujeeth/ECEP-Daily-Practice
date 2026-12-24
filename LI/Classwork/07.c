 #include <stdio.h>
 
 int main (int argc, char *argv[])
 {
    if(argc < 2)
    {
        printf("Failed\n");
        return;
    }
    int pid = fork();
    if(pid < 0)
    {
        printf("child process error");
        return ;
    }
    else if(pid == 0)
    { 
        printf("child process executing command\n");
        execvp(argv[1],argv + 1);
        perror("execvp failed\n");
        exit(1);
    }
    else
    {
        wait(NULL);
        printf("Child Process Completed\n");
        
    }
    return 0;
 }