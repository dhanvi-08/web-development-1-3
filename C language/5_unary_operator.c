#include<stdio.h>
void main()
{
    int a=10,b=0;
    //pstflix
    b=a++;
    printf("a=%d b=%d",a,b);
    b=a--;
    printf("\na=%d b=%d",a,b);
    b=++a;
    printf("\na=%d b=%d",a,b);  
    b=--a;
    printf("\na=%d b=%d",a,b);
   
}