#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

int count = 0;
sem_t s;

void* increment(void* arg)
{
    sem_wait(&s);       // Wait (Lock)

    count++;
    printf("Counter = %d\n", count);

    sem_post(&s);       // Signal (Unlock)

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    sem_init(&s, 0, 1);

    pthread_create(&t1, NULL, increment, NULL);
    pthread_create(&t2, NULL, increment, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final Counter = %d\n", count);

    sem_destroy(&s);

    return 0;
}
