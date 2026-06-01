#include <stdio.h>

int main()
{
    int cost[10][10], parent[10];
    int n, i, j, min, a, b, u, v;
    int ne = 1, mincost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i=0;i<n;i++)
        parent[i]=0;

    printf("Enter cost matrix:\n");

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {
            scanf("%d",&cost[i][j]);

            if(cost[i][j]==0)
                cost[i][j]=999;
        }

    while(ne < n)
    {
        min = 999;

        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }

        while(parent[u])
            u = parent[u];

        while(parent[v])
            v = parent[v];

        if(u != v)
        {
            printf("%d -> %d = %d\n",a,b,min);

            mincost += min;
            ne++;

            parent[v] = u;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    printf("Minimum Cost = %d",mincost);

    return 0;
}
