    //wap to check number is prime or composite
    #include<stdio.h>
    #include<conio.h>
    
    int main(){
        int i,sum=0;
        for(i=0;i<=100;i++)
        {
        if(i % 5 == 0)
        {
        if(i % 3 == 0)
        {
        continue ;
        }
        printf("%d\n",i);
        sum=sum+i;
        }
        }
        printf("Sum=%d",sum);
        
        getch();
        return 0;
}
