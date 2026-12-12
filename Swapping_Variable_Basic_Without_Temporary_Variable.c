#include<stdio.h>
void main()
{
    int a=10;
    int b=20;

    
    printf("Before Swapping: %d %d\n",a,b);
    
a=a+b;
b=a-b;
a=a-b;
    
    printf("After Swapping: %d %d",a,b);
    
}