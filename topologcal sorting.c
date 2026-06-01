#include <stdio.h>

int main()
{
    int n, a[10][10], indegree[10] = {0};
    int i, j, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i = i + 1)
    {
        for(j = 0; j < n; j = j + 1)
        {
            scanf("%d", &a[i][j]);

            if(a[i][j] == 1)
            {
                indegree[j] = indegree[j] + 1;
            }
        }
    }

    printf("Topological Order: ");

    while(count < n)
    {
        for(i = 0; i < n; i = i + 1)
        {
            if(indegree[i] == 0)
            {
                printf("%d ", i);

                indegree[i] = -1;

                count = count + 1;

                for(j = 0; j < n; j = j + 1)
                {
                    if(a[i][j] == 1)
                    {
                        indegree[j] = indegree[j] - 1;
                    }
                }
            }
        }
    }

    return 0;
}
