    //wap to check number is prime or composite
    #include<stdio.h>
    #include<conio.h>
    
    int main(){
        int i,n,fact_count=0;
        printf("Enter A Number");
        scanf("%d",&n);
        for( i=2;i<=n;i++)
        {
             if(n % i == 0)
             {
                  fact_count = fact_count +1;
                  printf("%d , %d\n",i ,fact_count);
              }
              
             }
             if(fact_count >= 2){
                           printf("Composite");
                           }else{
                                 printf("Prime");
                                 }
        getch();
        return 0;
}
