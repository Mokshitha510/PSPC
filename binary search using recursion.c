#include <stdio.h>

int binarysearch(int a[], int low, int high, int key)
{
    int mid;
    if (low > high)
        return -1;
    mid = (low + high) / 2;
    if (a[mid] == key)
        return mid;
    else if (key < a[mid])
        return binarysearch(a, low, mid - 1, key);
    else
        return binarysearch(a, mid + 1, high, key);
}

int main()
{
    int a[100], n, key, i, result;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements in sorted order: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    result = binarysearch(a, 0, n - 1, key);
    if (result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result + 1);
    return 0;
}
