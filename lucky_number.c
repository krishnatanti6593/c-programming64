
#include <stdio.h>

int main()
{
    int n, sum, rem;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 9)
    {
        sum = 0;

        while (n > 0)
        {
            rem = n % 10;
            sum = sum + rem;
            n = n / 10;
        }

        n = sum;
    }

    printf("Lucky Number = %d", n);

    return 0;
}
