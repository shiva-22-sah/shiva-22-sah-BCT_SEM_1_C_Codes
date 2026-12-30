     //wap to check number is prime or composite
    #include<stdio.h>
    #include<conio.h>
    
    int main(){
        int i,n,fact_count=0,even_count=0,rem;
        printf("Enter A Number");
        scanf("%d",&n);
        for(i=0;i<=n; i++){
                   rem = n %10;
                   if(rem % 2 == 0){
                          even_count++;
                          }
                          n = n/10;
                   }
        printf("\nEven Count=%d\n",even_count);
        if(even_count == 1){
                      printf("Neither Prime Nor Composite");
                      }else{
       for( i=2;i<=even_count;i++)
        {
             if(even_count % i == 0)
             {
                  fact_count = fact_count +1;

              }
              
             }
             if(fact_count >= 2){
                           printf("Composite");
                           }else{
                                 printf("Prime");
                                 } }
        getch();
        return 0;
}
