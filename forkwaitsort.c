#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    int a[10], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Parent sorts the array
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    if(fork() == 0)
    {
        // Child displays sorted array
        printf("\nSorted array: ");
        for(i = 0; i < n; i++)
            printf("%d ", a[i]);
        printf("\n");
    }
    else
    {
        wait(NULL);
        printf("Parent process completed.\n");
    }

    return 0;
}
