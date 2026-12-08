
#include <stdio.h>
#define MAX 20

int parent[MAX];

void makeSet(int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        parent[i] = i;
    }
}

int find(int x)
{
    if(parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unionSet(int a, int b)
{
    int rootA = find(a);
    int rootB = find(b);

    if(rootA != rootB)
    {
        parent[rootB] = rootA;
        printf("Sets merged successfully\n");
    }
    else
    {
        printf("Elements are already in the same set\n");
    }
}

void display(int n)
{
    int i;

    printf("\nElement\tParent\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t%d\n", i, parent[i]);
    }
}

int main()
{
    int n, choice, a, b;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    makeSet(n);

    while(1)
    {
        printf("\n--- DISJOINT SET OPERATIONS ---\n");
        printf("1. Find
