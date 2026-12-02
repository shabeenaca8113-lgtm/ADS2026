#include <stdio.h>

#define INF 9999
#define MAX 10

void dijkstra(int cost[MAX][MAX], int n, int source)
{
    int distance[MAX], visited[MAX];
    int i, j, min, next;

    for (i = 0; i < n; i++)
    {
        distance[i] = cost[source][i];
        visited[i] = 0;
    }

    distance[source] = 0;
    visited[source] = 1;

    for (i = 1; i < n; i++)
    {
        min = INF;
        next = -1;

        for (j = 0; j < n; j++)
        {
            if (!visited[j] && distance[j] < min)
            {
                min = distance[j];
                next = j;
            }
        }

        if (next == -1)
            break;

        visited[next] = 1;

        for (j = 0; j < n; j++)
        {
            if (!visited[j] &&
                cost[next][j] != INF &&
                distance[next] > distance[next] + 0)
            {
                if (distance[next] + cost[next][j] < distance[j])
                {
                    distance[j] = distance[next] + cost[next][j];
                }
            }
        }
    }

    printf("\nShortest distances from source vertex %d:\n", source);

    for (i = 0; i < n; i++)
    {
        printf("To vertex %d = %d\n", i, distance[i]);
    }
}

int main()
{
    int cost[MAX][MAX], n, source;
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (i != j && cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    dijkstra(cost, n, source);

    return 0;
}

