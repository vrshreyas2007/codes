#include <stdio.h>

int a[10][10], vi[10], stk[10], n;

int DFS(int v)
{
    int i;
    vi[v] = 1;
    stk[v] = 1;
    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && vi[i] == 0)
        {
            if (DFS(i) == 1)
                return 1;
        }
        else if (a[v][i] == 1 && stk[i] == 1)
            return 1;
    }
    stk[v] = 0;
    return 0;
}

int main()
{
    int i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
    {
        vi[i] = 0;
        stk[i] = 0;
    }
    for (i = 0; i < n; i++)
    {
        if (vi[i] == 0 && DFS(i) == 1)
        {
            printf("Cycle is detected\\n");
            return 0;
        }
    }
    printf("No cycle detected\\n");
    return 0;
}