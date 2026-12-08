#include <stdio.h>

#define MAX 20
#define INF 999

int main()
{
    int cost[MAX][MAX];
    int dist[MAX], visited[MAX];
    int n, source;
    int i, j, count, min, next;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter the source vertex: ");
    scanf("%d", &source);

    if(source < 0 || source >= n)
    {
        printf("Invalid source vertex\n");
        return 0;
    }

    for(i = 0; i < n; i++)
    {
        dist[i] = cost[source][i];
        visited[i] = 0;
    }

    dist[source] = 0;
    visited[source] = 1;

    for(count = 1; count < n; count++)
    {
        min = INF;
        next = -1;

        for(i = 0; i < n; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                next = i;
            }
        }

        if(next == -1)
            break;

        visited[next] = 1;

        for(i = 0; i < n; i++)
        {
            if(!visited[i] &&
               cost[next][i] != INF &&
               dist[next] + cost[next][i] < dist[i])
            {
                dist[i] = dist[next] + cost[next][i];
            }
        }
    }

    printf("\nShortest distances from source vertex %d:\n", source);

    for(i = 0; i < n; i++)
    {
        if(dist[i] == INF)
            printf("Vertex %d = Unreachable\n", i);
        else
            printf("Vertex %d = %d\n", i, dist[i]);
    }

    return 0;
}

