  #include<stdio.h>
  #include<conio.h>
  int main(){
      int n,sum=0;
      float i=0;
      while(n != 0)
      {
      printf("Enter A Number");
      scanf("%d",&n);
      sum = sum +n;
      i++;
      }
      printf("%d",sum);
      printf("\n%f",sum/i);
      
      getch();
      return 0;
}
