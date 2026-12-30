#include<stdio.h>
#include<conio.h>

int main()
{
    
    //printing hello World
    printf("Hello World");
    
    //printing entered number
    {
        int a;
        printf("\nEnter Number: ");
        scanf("%d",&a);
        printf("Your Entered Number Is:%d",a);
    }
    
    getch();
    return 0;
}
