#include <stdio.h>

int main()
{
    int a[20], b[20], uni[40];
    int inter[20], diff[20];
    int n1, n2, i, j, k;
    int found;

    printf("Enter the size of first set: ");
    scanf("%d", &n1);

    printf("Enter elements of first set:\n");
    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter the size of second set: ");
    scanf("%d", &n2);

    printf("Enter elements of second set:\n");
    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    k = 0;

    for(i = 0; i < n1; i++)
        uni[k++] = a[i];

    for(i = 0; i < n2; i++)
    {
        found = 0;

        for(j = 0; j < n1; j++)
        {
            if(b[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
            uni[k++] = b[i];
    }

    printf("\nUnion: ");
    for(i = 0; i < k; i++)
        printf("%d ", uni[i]);
    k = 0;

    for(i = 0; i < n1; i++)
    {
        for(j = 0; j < n2; j++)
        {
            if(a[i] == b[j])
            {
                inter[k++] = a[i];
                break;
            }
        }
    }

    printf("\nIntersection: ");
    for(i = 0; i < k; i++)
        printf("%d ", inter[i]);
    k = 0;

    for(i = 0; i < n1; i++)
    {
        found = 0;

        for(j = 0; j < n2; j++)
        {
            if(a[i] == b[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
            diff[k++] = a[i];
    }

    printf("\nDifference (A-B): ");
    for(i = 0; i < k; i++)
        printf("%d ", diff[i]);

    return 0;
}

