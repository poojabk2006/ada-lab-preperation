#include <stdio.h>
#include <time.h>

void heapify(int a[], int n, int i);
void heapsort(int a[], int n);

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

    heapsort(a, n);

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

void heapify(int a[], int n, int i)
{
    int largest, left, right, temp;

    largest = i;
    left = 2 * i + 1;
    right = 2 * i + 2;

    if(left < n && a[left] > a[largest])
    {
        largest = left;
    }

    if(right < n && a[right] > a[largest])
    {
        largest = right;
    }

    if(largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

void heapsort(int a[], int n)
{
    int i, temp;

    for(i = n/2 - 1; i >= 0; i = i - 1)
    {
        heapify(a, n, i);
    }

    for(i = n - 1; i > 0; i = i - 1)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(a, i, 0);
    }
}
