#include <stdio.h>

int countWays(int n)
{
    int i;
    int ways = 0;


    if (n <= 1)     // Base condition
        return 1;

    for (i = 1; i < n; i++)
    {
        ways = ways + (countWays(i) * countWays(n - i));
    }

    return ways;
}

int main()
{
    int n;

    printf("Enter the number of matrices: ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("Number of matrices must be at least 1.\n");
    }
    else
    {
        printf("Total number of ways to multiply %d matrices = %d\n",
               n, countWays(n));
    }

    return 0;
}
