//Check Pass Fail
#include<stdio.h>
#include<conio.h>

int main()
{
    int m1,m2,m3,total;
    float percent;
    printf("Enter Your Mark In Sub 1:");
    scanf("%d",&m1);
    printf("Enter Your Mark In Sub 2:");
    scanf("%d",&m2);
    printf("Enter Your Mark In Sub 3:");
    scanf("%d",&m3);
    total = m1+m2+m3;
    printf("\n%d",total);
    percent = ((total/300.0)*100.0);
    printf("\n%f",percent);
    
    
    if(percent >= 80 && m1 >= 50 && m2 >= 50 && m3 >= 50)
    {
            printf("\nEligible");
            }
    else{
         printf("\nNot Eligible");
         } 
    getch();
    return 0;
}
         
