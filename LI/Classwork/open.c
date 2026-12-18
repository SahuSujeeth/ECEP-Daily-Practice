#include<fcntl.h>
#include<stdio.h>
#include<unistd.h>
#include<string.h>

int main()
{
    //int fd = open("f1.txt", O_CREAT | O_EXCL | O_WRONLY,0644);
    // int fd = open("f1.txt",O_WRONLY);
    int fd = open("f1.txt",O_RDONLY);
    printf("fd --> %d\n",fd);

    char buff[50];
   // scanf("%s",buff);

    //write(fd,buff,sizeof(strlen(buff)));
    read(fd,buff,sizeof(strlen(buff)));

    printf("data -> %s",buff);

    close(fd);
    return 0 ;
    
}
