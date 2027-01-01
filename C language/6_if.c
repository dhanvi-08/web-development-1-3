/*
write a program t findout the qube of given positive number.
steps
1. create variable qube,number.
2. accept input in number from user.
3. if number is negative
    convert it into positive
    number=0-number
    -print number was negative so it is cnverted it into the positive.
4. calculate the qube 
    qube=number*number*number
5. display qube
*/
#include<stdio.h>
void main()
{
    int qube,number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if(number<0)
    {
        number=0-number;
        printf("Number was negative so it is converted into positive.");
    }
    qube=number*number*number;
    printf("Qube is %d",qube);
}