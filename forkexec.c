#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int pid = fork();

    if(pid == 0)
    {
        printf("Child process executing...\n");
        execlp("ls", "ls", NULL);
        printf("Exec failed\n");
    }
    else if(pid > 0)
    {
        wait(NULL);
        printf("Parent process completed.\n");
    }
    else
    {
        printf("Fork failed\n");
    }

    return 0;
}
