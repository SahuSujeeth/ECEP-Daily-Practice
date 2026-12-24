#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include<fcntl.h>

int main (int argc, char *argv[])
{
    if(argc < 3 || argc > 4)
    {
        printf("Can't do CP Operation\n");
        return;
    }
    
    else if(argc == 3)
    {
        int fd = open(argv[1],O_RDONLY);
    }
    return 0;
}

    