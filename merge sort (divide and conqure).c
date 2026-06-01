#include <stdio.h>
#include <time.h>

void merge(int a[], int low, int mid, int high)
{
    int i, j, k;
    int b[100];

    i = low;
    j = mid + 1;
    k = low;

    while(i <= mid && j <= high)
    {
        if(a[i] < a[j])
        {
            b[k] = a[i];
            k = k + 1;
            i = i + 1;
        }
        else
        {
            b[k] = a[j];
            k = k + 1;
            j = j + 1;
        }
    }

    while(i <= mid)
    {
        b[k] = a[i];
        k = k + 1;
        i = i + 1;
    }

    while(j <= high)
    {
        b[k] = a[j];
        k = k + 1;
        j = j + 1;
    }

    for(i = low; i <= high; i = i + 1)
    {
        a[i] = b[i];
    }
}

void mergesort(int a[], int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = (low + high) / 2;

        mergesort(a, low, mid);
        mergesort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int a[100], n, i;
    clock_t start, end;
    double time_taken;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i = i + 1)
    {
        scanf("%d", &a[i]);
    }

    start = clock();

    mergesort(a, 0, n - 1);

    end = clock();

    printf("Sorted elements are:\n");

    for(i = 0; i < n; i = i + 1)
    {
        printf("%d ", a[i]);
    }

    time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nTime taken = %f seconds", time_taken);

    return 0;
}
