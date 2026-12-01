#include <stdio.h>

int min(int a[], int n)
{
    int x = a[0], i;
    for (i = 0; i < n; i++)
    {
        if (x > a[i])
            x = a[i];
    }
    return x;
}

int max(int a[], int n)
{
    int x = a[0], i;
    for (i = 0; i < n; i++)
    {
        if (x < a[i])
            x = a[i];
    }
    return x;
}

int main()
{
    int i, b[10], m;
    printf("Enter size of the array\n");
    scanf("%d", &m);
    for (i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }
    printf("minimum = %d\n", min(b, m));
    printf("maximum = %d", max(b, m));
    return 0;
}
