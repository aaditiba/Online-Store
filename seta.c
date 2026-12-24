#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    printf("i am child process\n");
    printf("process ID: %d\n", getpid());
    printf("parent process ID: %d\n",getppid());
    
    return 0;

}
