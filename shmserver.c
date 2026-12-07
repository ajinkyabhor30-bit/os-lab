#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>

int main()
{
    int id = shmget(1234, 1024, IPC_CREAT | 0666);
    char *p = (char*)shmat(id, NULL, 0);

    printf("Enter message: ");
    fgets(p, 100, stdin);

    printf("Message written by server.\n");
    shmdt(p);

    return 0;
}
