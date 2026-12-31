// Wap To Display Ascii Code For User Entered Program
#include <stdio.h>
#include <conio.h>

int main()
{
    char ch;
    printf("Enter Your Character:");
    scanf("%c", &ch);
    printf("The ASCII Code Of %c is %d.", ch, ch);
    getch();
    return 0;
}
