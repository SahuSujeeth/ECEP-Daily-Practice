#include <stdio.h>
#include <unistd.h>

int main (int argc, char *argv[])
{
    printf("before\n");
    //execl("/bin/ls","ls","-l",NULL);
    //execlp("ls","ls","-l",NULL);

    //execv("/bin/ls",argv+1);
    //execvp(argv[1],argv+1);  
    execl("/home/sahusujeeth/ECEP/LI/Classwork/hello.out","hello.out",NULL);
    printf("After");

    return 0;
}