#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

int data;
sem_t empty, full;

void* writer(void* arg)
{
    sem_wait(&empty);

    data = 100;
    printf("Writer: Data written = %d\n", data);

    sem_post(&full);
    return NULL;
}

void* reader(void* arg)
{
    sem_wait(&full);

    printf("Reader: Data read = %d\n", data);

    sem_post(&empty);
    return NULL;
}

int main()
{
    pthread_t w, r;

    sem_init(&empty, 0, 1);
    sem_init(&full, 0, 0);

    pthread_create(&w, NULL, writer, NULL);
    pthread_create(&r, NULL, reader, NULL);

    pthread_join(w, NULL);
    pthread_join(r, NULL);

    sem_destroy(&empty);
    sem_destroy(&full);

    return 0;
}
