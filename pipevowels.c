#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

int main()
{
    int fd[2], i, count = 0;
    char str[100], buf[100];

    pipe(fd);

    if(fork() == 0)
    {
        close(fd[1]);

        int n = read(fd[0], buf, 100);
        buf[n] = '\0';

        for(i = 0; buf[i] != '\0'; i++)
        {
            if(buf[i]=='a'||buf[i]=='e'||buf[i]=='i'||
               buf[i]=='o'||buf[i]=='u'||buf[i]=='A'||
               buf[i]=='E'||buf[i]=='I'||buf[i]=='O'||buf[i]=='U')
                count++;
        }

        printf("Number of vowels = %d\n", count);
        close(fd[0]);
    }
    else
    {
        close(fd[0]);

        printf("Enter a string: ");
        fgets(str, 100, stdin);

        write(fd[1], str, strlen(str) + 1);
        close(fd[1]);

        wait(NULL);
    }

    return 0;
}
