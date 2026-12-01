#include <stdio.h>
#include <math.h>
int Armstrong(int n);

int main()
{
    int x;
    printf("Enter a number");
    scanf("%d", &x);
    if (Armstrong(x) == 1)
        printf("%d is an Armstrong number", x);
    else
        printf("%d is not an Armstrong number", x);
    return 0;
}

int Armstrong(int n)
{
    int sum = 0, rem, c = 0, k = n, y = n;
    while (n != 0)
    {
        n = n / 10;
        c++;
    }
    while (y != 0)
    {
        rem = y % 10;
        sum = sum + pow(rem, c);
        y = y / 10;
    }
    if (sum == k)
        return 1;
    else
        return -1;
}
