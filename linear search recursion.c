#include <stdio.h>

int linearsearch(int a[], int n, int key, int i)
{
    if (i == n)
        return -1;
    if (a[i] == key)
        return i;
    return linearsearch(a, n, key, i + 1);
}

int main()
{
    int a[100], n, key, i, result;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    result = linearsearch(a, n, key, 0);
    if (result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result + 1);
    return 0;
}
