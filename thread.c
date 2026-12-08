#include <stdio.h>
#include <pthread.h>

void* thread_creation(void* arg) {

for(int i = 0; i < 3; i++) { 

printf("Hello this is thread msg\n"); 
}
 return NULL;

}

int main() {

 pthread_t t1;
pthread_create(&t1, NULL, thread_creation, NULL);
pthread_join(t1, NULL);

for(int i = 0; i < 3; i++)
{
    printf("Hello this is msg from main\n");
}

return 0;
}

