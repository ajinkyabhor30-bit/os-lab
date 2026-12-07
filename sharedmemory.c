#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <sys/wait.h>

int main()
{
    int shmid;
    char *shm;

    shmid = shmget(IPC_PRIVATE, 1024, IPC_CREAT | 0666);
    shm = (char *)shmat(shmid, NULL, 0);

    if(fork() == 0)
    {
        strcpy(shm, "Hello from Child Process");
        printf("Child: Message written.\n");
    }
    else
    {
        wait(NULL);
        printf("Parent: Message = %s\n", shm);

        shmdt(shm);
        shmctl(shmid, IPC_RMID, NULL);
    }

    return 0;
}
