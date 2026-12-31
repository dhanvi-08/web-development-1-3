/*
relational operators/comparison operators.
it is used to compare variables/values.
1.== used to check 2 variables has same value or not.
2.!= used to check 2 variables has different value or not.
3.< used to check left side variables is greater then right side variable or not.
4.> used to check right side variables is less then left side variable or not.
5.<= used to check left side variable is less then or equal to right side vaiable.
6.>= used to check left side variable is greater then or equal to left side variable.
*/
#include<stdio.h>
void main()
{
    int a,b;
    a=10;
    b=20;
    printf("\n%d=%d==%d,",a==b,a,b);
    printf("\n%d=%d!=%d,",a!=b,a,b);
    printf("\n%d=%d<%d,",a<b,a,b);
    printf("\n%d=%d>%d,",a>b,a,b);
    printf("\n%d=%d<=%d,",a<=b,a,b);
    printf("\n%d=%d>=%d,",a>=b,a,b);
}