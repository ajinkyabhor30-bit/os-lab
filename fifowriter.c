#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int fd;
    char msg[100];

    fd = open("myfifo", O_WRONLY);

    printf("Enter message: ");
    fgets(msg, 100, stdin);

    write(fd, msg, strlen(msg) + 1);

    printf("Message sent!\n");
    close(fd);

    return 0;
}
