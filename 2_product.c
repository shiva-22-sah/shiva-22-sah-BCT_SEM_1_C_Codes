#include <stdio.h>
#include <conio.h>

int main()
{
    // Two variables a,b are taken
    // Product Is Stored In 'product' variable
    int a, b, product;

    // taking input from user
    printf("\nEnter Number: ");
    scanf("%d", &a);
    printf("\nEnter Second Number: ");
    scanf("%d", &b);

    // calculation
    product = a * b;

    // printing result
    printf("Product Is:%d", product);
    getch();
    return 0;
}
