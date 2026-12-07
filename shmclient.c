#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>

int main()
{
    int id = shmget(1234, 1024, 0666);
    char *p = (char*)shmat(id, NULL, 0);

    printf("Message: %s", p);

    shmdt(p);
    shmctl(id, IPC_RMID, NULL);

    return 0;
}
