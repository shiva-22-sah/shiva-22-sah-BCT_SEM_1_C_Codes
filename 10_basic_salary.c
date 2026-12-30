#include<stdio.h> 
#include<conio.h>

int main()
{
    float bSalary,allowance,pFund;
    printf("Enter Your Salary:");
    scanf("%f",&bSalary);
    pFund = bSalary*0.01;
    printf("Provident Fund:%f\n",pFund);
    if(bSalary >= 25000)
    {
               allowance = bSalary * 0.05;
               printf("Allowance = %f",allowance);
               printf("\nNet Salary = %f", bSalary-pFund+allowance);
               }
               else
               {
                   printf("Net Salary =%f",bSalary-pFund);
                   } 
    
    getch();
    return 0;
}                
    
