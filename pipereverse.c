#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

int main()
{
    int fd[2], i;
    char str[100];

    pipe(fd);

    if(fork() == 0)
    {
        close(fd[1]);
        read(fd[0], str, 100);

        int n = strlen(str);

        printf("Reversed string: ");
        for(i = n-1; i >= 0; i--)
            printf("%c", str[i]);

        close(fd[0]);
    }
    else
    {
        close(fd[0]);

        printf("Enter string: ");
        fgets(str, 100, stdin);
        str[strcspn(str, "\n")] = '\0';

        write(fd[1], str, strlen(str)+1);

        close(fd[1]);
        wait(NULL);
    }

    return 0;
}
