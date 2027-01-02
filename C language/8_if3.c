/*
write a program to check the number input, when you enter the number of month and display the mnth name.
*/
#include<stdio.h>
void main()
{
    int month_number;
    printf("Enter month_number: ");
    scanf("%d",&month_number);
    if(month_number==1)
    {
        printf("January");
    }
    else if(month_number==2)
    {
        printf("February");
    }
    else if(month_number==3)
    {
        printf("March");
    }
    else if(month_number==4)
    {
        printf("April");
    }
    else if(month_number==5)
    {
        printf("May");
    }
    else if(month_number==6)
    {
        printf("June");
    }
    else if(month_number==7)
    {
        printf("July");
    }
    else if(month_number==8)
    {
        printf("August");
    }
    else if(month_number==9)
    {
        printf("September");
    }
    else if(month_number==10)
    {
        printf("October");
    }
    else if(month_number==11)
    {
        printf("November");
    }
    else if(month_number==12)
    {
        printf("December");
    }
}