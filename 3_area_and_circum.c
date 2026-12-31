// wap to calc area and circumference of circle

#include <stdio.h>
#include <conio.h>

#define pi 3.14

int main()
{
    // declaring variable as area and circumference are decimals so float
    float r, area, crcf;

    // taking input from user
    printf("\nEnter radius: ");
    scanf("%f", &r);

    // calculation
    area = pi * r * r;
    crcf = 2 * pi * r;

    // printing result
    printf("Area Is:%.2f", area);
    printf("\nCircumference Is:%.2f", crcf);
    getch();
    return 0;
}
