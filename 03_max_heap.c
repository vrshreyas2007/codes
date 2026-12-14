#include <stdio.h>

void heapify(int a[], int n, int i)
{
    int largest, left, right, temp;
    largest = i;
    left = 2 * i + 1;
    right = 2 * i + 2;
    if (left < n && a[left] > a[largest])
        largest = left;
    if (right < n && a[right] > a[largest])
        largest = right;
    if (largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        heapify(a, n, largest);
    }
}

int main()
{
    int a[100], n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    if (n <= 0 || n > 100)
    {
        printf("Invalid size\\n");
        return 0;
    }
    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);
    printf("Max Heap: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}