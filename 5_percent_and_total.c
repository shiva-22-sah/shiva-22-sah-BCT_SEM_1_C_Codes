// wap to check either the student totals and display the percentage

#include <stdio.h>
#include <conio.h>

int main()
{
    // declaring variable as float percentage and marks
    float m1, m2, m3, m4, m5, m6, m7, total, percent;

    // taking input from user
    printf("\nEnter Mark In Sub 1 ");
    scanf("%f", &m1);
    printf("\nEnter Mark In Sub 2 ");
    scanf("%f", &m2);
    printf("\nEnter Mark In Sub 3 ");
    scanf("%f", &m3);
    printf("\nEnter Mark In Sub 4 ");
    scanf("%f", &m4);
    printf("\nEnter Mark In Sub 5 ");
    scanf("%f", &m5);
    printf("\nEnter Mark In Sub 6 ");
    scanf("%f", &m6);
    printf("\nEnter Mark In Sub 7 ");
    scanf("%f", &m7);

    // calculations
    total = m1 + m2 + m3 + m4 + m5 + m6 + m7;
    percent = (total / (180 * 7)) * 100;

    // printing result
    printf("Percentage Is:%.2f", percent);
    getch();
    return 0;
}
