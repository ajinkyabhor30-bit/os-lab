#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd, n;
    char msg[100];

    fd = open("myfifo", O_RDONLY);

    n = read(fd, msg, 99);
    msg[n] = '\0';

    printf("Received message: %s\n", msg);

    close(fd);

    return 0;
}
