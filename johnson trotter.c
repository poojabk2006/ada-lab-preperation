#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter n: ");
    scanf("%d", &n);

    int p[10], dir[10];

    for(i = 0; i < n; i++)
    {
        p[i] = i + 1;
        dir[i] = -1;   // all directions left
    }

    while(1)
    {
        // Print permutation
        for(i = 0; i < n; i++)
            printf("%d ", p[i]);
        printf("\n");

        int mobile = 0, pos = -1;

        // Find largest mobile element
        for(i = 0; i < n; i++)
        {
            if(dir[i] == -1 && i > 0 && p[i] > p[i-1] && p[i] > mobile)
            {
                mobile = p[i];
                pos = i;
            }

            if(dir[i] == 1 && i < n-1 && p[i] > p[i+1] && p[i] > mobile)
            {
                mobile = p[i];
                pos = i;
            }
        }

        if(mobile == 0)
            break;

        int next = pos + dir[pos];

        // Swap numbers
        int temp = p[pos];
        p[pos] = p[next];
        p[next] = temp;

        // Swap directions
        temp = dir[pos];
        dir[pos] = dir[next];
        dir[next] = temp;

        // Reverse direction of larger elements
        for(i = 0; i < n; i++)
        {
            if(p[i] > mobile)
                dir[i] = -dir[i];
        }
    }

    return 0;
}
