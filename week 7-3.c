#include <stdio.h>
#define PI 3.14
#define PERI(l,b) (2*(l+b))

int main()
{
    float r,l,b,area;
    printf("Enter radius: ");
    scanf("%f",&r);

    area=PI*r*r;
    printf("Area of circle = %.2f\n",area);

    printf("Enter length and breadth: ");
    scanf("%f%f",&l,&b);

    printf("Perimeter of rectangle = %.2f",PERI(l,b));
    return 0;
}