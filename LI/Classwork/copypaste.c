#include<fcntl.h>
#include<stdio.h>
#include<unistd.h>
#include<string.h>

int main(int argc, char *argv[])
{
    int fd1 = open(argv[1], O_RDONLY);
    int fd2 = open(argv[2], O_TRUNC | O_WRONLY);
    char ch ;
    while(read(fd1,&ch,1) != -1)
    {
       write(fd2,&ch,1);
    }

    close(fd1);
    close(fd2);
    return 0 ;
    
}
