#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

sem_t mutex;

void* process(void* arg)
{
    sem_wait(&mutex);    // Lock

    printf("\nThread %d entered critical section", *(int*)arg);
    sleep(2);
    printf("\nThread %d leaving critical section\n", *(int*)arg);

    sem_post(&mutex);    // Unlock

    return NULL;
}

int main()
{
    pthread_t t1, t2;
    int a = 1, b = 2;

    sem_init(&mutex, 0, 1);

    pthread_create(&t1, NULL, process, &a);
    pthread_create(&t2, NULL, process, &b);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    sem_destroy(&mutex);

    return 0;
}
