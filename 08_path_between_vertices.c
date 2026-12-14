#include <stdio.h>

int a[20][20], visited[20], n;

void DFS(int v)
{
    int i;
    visited[v] = 1;
    for (i = 1; i <= n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

int main()
{
    int i, j, start, end;
    printf("Enter number of cities: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter start and end vertices: ");
    scanf("%d %d", &start, &end);
    for (i = 1; i <= n; i++)
        visited[i] = 0;
    DFS(start);
    if (visited[end] == 1)
        printf("There is a path from %d to %d\\n", start, end);
    else
        printf("There is no path from %d to %d\\n", start, end);
    return 0;
}