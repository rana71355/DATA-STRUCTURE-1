
#include <stdio.h>

#define MAX 20

int queue[MAX], front = -1, rear = -1;
int visited[MAX];

void enqueue(int v)
{
    if(rear == MAX - 1)
        return;

    if(front == -1)
        front = 0;

    queue[++rear] = v;
}

int dequeue()
{
    if(front == -1 || front > rear)
        return -1;

    return queue[front++];
}

void BFS(int graph[MAX][MAX], int n, int start)
{
    int i, v;

    for(i = 0; i < n; i++)
        visited[i] = 0;

    enqueue(start);
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(front != -1 && front <= rear)
    {
        v = dequeue();

        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}

int main()
{
    int graph[MAX][MAX];
    int n, i, j, start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &start);

    if(n <= 0 || n > MAX || start < 0 || start >= n)
    {
        printf("Invalid input\n");
        return 0;
    }

    BFS(graph, n, start);

    return 0;
}
