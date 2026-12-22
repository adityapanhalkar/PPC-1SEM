
#include <stdio.h>

float circle(float r)
{
    return 3.14 * r * r;
}

int rectangle(int l, int b)
{
    return l * b;
}

int main()
{
    float r;
    int l, b;

    // Area of Circle
    printf("Enter radius of circle: ");
    scanf("%f", &r);

    printf("Area of circle = %.2f\n", circle(r));

    // Area of Rectangle
    printf("\nEnter length of rectangle: ");
    scanf("%d", &l);

    printf("Enter breadth of rectangle: ");
    scanf("%d", &b);

    printf("Area of rectangle = %d\n", rectangle(l, b));

    return 0;
}
