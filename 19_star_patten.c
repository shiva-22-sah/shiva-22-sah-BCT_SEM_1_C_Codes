    //wap to check number is prime or composite
    #include<stdio.h>
    #include<conio.h>
    
    int main(){
        int i,j,space;
        /* for(i=1;i<=4;i++)
        {
                         for(j=1;j<=i;j++){
                         printf("*");
                         } printf("\n");} */
        printf("\nAnother Pattern \n");
         for(i=1;i<=5;i++)
        {                space;
                         for(space=0;space <= 5-1-i;space++){
                         printf(" ");
                         }
                         
                         for(j=1;j<=i;j++){
                         printf("*");
                         } printf("\n");}
        getch();
        return 0;
}
