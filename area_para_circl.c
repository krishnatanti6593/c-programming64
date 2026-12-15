
#include <stdio.h>

float area(float r)
{
    return 3.14 * r * r;
}

float perimeter(float r)
{
    return 2 * 3.14 * r;
}

int main()
{
    float r;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area of circle = %.2f\n", area(r));
    printf("Perimeter of circle = %.2f\n", perimeter(r));

    return 0;
}
