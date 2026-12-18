#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main ()
{
    int fd = open("f.txt",O_WRONLY);
    int duplicate = dup(1);
    dup2(fd,1);
    printf("Hello World\n");
    fflush(stdout);
    dup2(duplicate,1);
    printf("Welcome\n");

    
    

    return 0;
}