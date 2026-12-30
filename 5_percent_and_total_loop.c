#include<stdio.h>
#include<conio.h>

int main()
{
    int m[7],total=0,i;
    float percent;
    
    for(i=0;i<7;i++)
    {
                    printf("Enter Marks In %d:",i+1);
                    scanf("%d",&m[i]);
                    total = total + m[i];
                    printf("\nTotal= %d\n",total);
    }
    percent=(total/700.0)*100.0;
    printf("Percent:%.2f",percent);
    getch();
    return 0;
}
