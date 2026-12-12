#include<stdio.h>
void main()
{
    int a=10;
    int *ptr=&a;
    int **ptr1=&ptr;
    
    printf("%d\n",a);
    printf("%d\n",&a);
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    
    printf("%d\n",**ptr1);
    printf("%d\n",*ptr1);
    printf("%d\n",ptr1);
    printf("%d\n",&ptr1);

    
}