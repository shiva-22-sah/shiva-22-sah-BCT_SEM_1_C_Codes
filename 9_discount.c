#include<stdio.h>
#include<conio.h>

int main()
{
    int price;
    float amount;
    printf("Enter Price Of Product:");
    scanf("%d",&price);
    if(price <= 1000)
    {
             printf("Sorry! Price Is Very Low For A Discount\n Payable Amount:%d",price);
             }
             else{
                  amount = price - price*0.1;
                  printf("Discount:%f\nPayable Amount:%f",price*0.1,amount);
                  }
    getch();
    return 0;
}
             
