#include<stdio.h>
void main()
{
    int a=10;
    int b=20;
    
    int *ptr1=&a;
    int *ptr2=&b;
    
    printf("Before Swapping: %d %d\n",a,b);
    
    int ptr3 = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = ptr3;
    
    printf("After Swapping: %d %d",a,b);
    
}