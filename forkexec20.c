#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if(pid == 0)
    {
        printf("Child executing another program:\n");
        execlp("ls", "ls", NULL);
    }
    else
    {
        wait(NULL);
        printf("Parent process completed.\n");
    }

    return 0;
}
