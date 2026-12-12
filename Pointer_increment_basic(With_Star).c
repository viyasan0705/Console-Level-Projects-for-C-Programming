#include<stdio.h>
void main()
{
    int a=5;
    int *ptr=&a;
    
    printf("%d\n",a);
    printf("%d\n",&a);
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    
    (*ptr)++;
    ptr++;
    
    printf("%d\n",a);
    printf("%d\n",&a);
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    
}