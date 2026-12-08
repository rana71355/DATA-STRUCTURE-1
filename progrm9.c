
#include <stdio.h>
#define SIZE 10

int main()
{
    int hash[SIZE];
    int key, index, i, n;

    for(i = 0; i < SIZE; i++)
    {
        hash[i] = -1;
    }

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &key);

        index = key % SIZE;

        if(hash[index] == -1)
        {
            hash[index] = key;
        }
        else
        {
            printf("Collision occurred for %d\n", key);
        }
    }

    printf("\nHash Table:\n");

    for(i = 0; i < SIZE; i++)
    {
        printf("%d -> %d\n", i, hash[i]);
    }

    return 0;
}
