#include <stdio.h>
#include <pthread.h>

int data = 0;
int ready = 0;

pthread_mutex_t lock;
pthread_cond_t cond;

void* write_data(void* arg)
{
    pthread_mutex_lock(&lock);

    data = 100;
    ready = 1;
    printf("Thread 1: Data written = %d\n", data);

    pthread_cond_signal(&cond);
    pthread_mutex_unlock(&lock);

    return NULL;
}

void* read_data(void* arg)
{
    pthread_mutex_lock(&lock);

    while(!ready)
        pthread_cond_wait(&cond, &lock);

    printf("Thread 2: Data received = %d\n", data);

    pthread_mutex_unlock(&lock);

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    pthread_mutex_init(&lock, NULL);
    pthread_cond_init(&cond, NULL);

    pthread_create(&t1, NULL, write_data, NULL);
    pthread_create(&t2, NULL, read_data, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_mutex_destroy(&lock);
    pthread_cond_destroy(&cond);

    return 0;
}
