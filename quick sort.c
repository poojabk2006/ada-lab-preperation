#include <stdio.h>
#include <time.h>

void quicksort(int a[], int low, int high);
int partition(int a[], int low, int high);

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

    quicksort(a, 0, n - 1);

    end = clock();

    printf("Sorted elements are:\n");

    for(i = 0; i < n; i = i + 1)
    {
        printf("%d ", a[i]);
    }

    time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nTime taken = %f seconds\n", time_taken);

    return 0;
}

void quicksort(int a[], int low, int high)
{
    int p;

    if(low < high)
    {
        p = partition(a, low, high);

        quicksort(a, low, p - 1);
        quicksort(a, p + 1, high);
    }
}

int partition(int a[], int low, int high)
{
    int pivot, i, j, temp;

    pivot = a[low];
    i = low + 1;
    j = high;

    while(i <= j)
    {
        while(i <= high && a[i] <= pivot)
        {
            i = i + 1;
        }

        while(a[j] > pivot)
        {
            j = j - 1;
        }

        if(i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}
