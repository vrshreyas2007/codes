#include <stdio.h>

int a[10][10], visited[10], n;

void BFS(int v)
{
    int queue[10];
    int front = 0, rear = -1;
    int i;
    for (i = 0; i < n; i++)
        visited[i] = 0;
    queue[++rear] = v;
    visited[v] = 1;
    while (front <= rear)
    {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i, j, start;
    printf("Enter number of cities: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Enter starting city: ");
    scanf("%d", &start);
    for (i = 0; i < n; i++)
        visited[i] = 0;
    printf("\\nBFS Traversal: ");
    BFS(start);
    return 0;
}