// wap to convert centigrade into farenheit. Hint:f=((9/5)*c + 32)

#include <stdio.h>
#include <conio.h>

int main()
{
    // declaring variable as centigrade and farenheit are decimals so float
    float celc, feren;

    // taking input from user
    printf("\nEnter Centigrade: ");
    scanf("%f", &celc);

    // calculation
    feren = ((9 / 5) * celc + 32);

    // printing result
    printf("Temp In Feren Is:%.2f", feren);
    getch();
    return 0;
}
