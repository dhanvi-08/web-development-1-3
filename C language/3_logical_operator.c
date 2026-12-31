/*
logical operator:
-logical operator has the three type:
AND
OR
NOT
*/
#include<stdio.h>
void main()
{
    int a,b,c,result;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("enter the value of b:");
    scanf("%d",&b);
    printf("enter the value of c:");
    scanf("%d",&c);
    //and operator
    result=a<b && b<c;
    printf("\n%d<%d && %d<%d=%d",a,b,b,c,result);
    //or operator
    result=a<b || b<c;
    printf("\n%d<%d || %d<%d=%d",a,b,b,c,result);
    //not operator
    result=!(a<b);
    printf("\n!(%d<%d)=%d",a,b,result);

}