#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

sem_t s1, s2;

void* thread_func(void* arg)
{
    for(int i = 0; i < 5; i++)
    {
        sem_wait(&s2);
        printf("Thread: Hello\n");
        sem_post(&s1);
    }
    return NULL;
}

int main()
{
    pthread_t t;

    sem_init(&s1, 0, 1);
    sem_init(&s2, 0, 0);

    pthread_create(&t, NULL, thread_func, NULL);

    for(int i = 0; i < 5; i++)
    {
        sem_wait(&s1);
        printf("Main: Hello\n");
        sem_post(&s2);
    }

    pthread_join(t, NULL);

    sem_destroy(&s1);
    sem_destroy(&s2);

    return 0;
}
