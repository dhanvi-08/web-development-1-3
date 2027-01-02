/*
write a program to measure the frame according to it's  width and height.
steps
1. create 2 variables 1.width 2.length
2. take input from user in length
3. take input from user in width
4. if length is greater than width
    print it is portrait frame
5. if width is greater than length
    print it is landscape frame 
6. if length is equal to width
    print it is square frame
*/
#include<stdio.h>
void main()
{
    int length,width;
    printf("Enter the length of frame: ");
    scanf("%d",&length);
    printf("Enter the width of frame: ");
    scanf("%d",&width);
    if(length>width)
    {
        printf("It is portrait frame");
    }
    else if(width>length)
    {
        printf("It is landscape frame");
    }
    else
    {
        printf("It is square frame");
    }
}
