#include<stdio.h>

void main()
{
    int a[5]={2,4,6,8,10};
    
    int *ptr1=&a[0];
    int *ptr2=&a[4];
    
    ptr1++;
    (*ptr2)--;
    
    (*ptr1)++;
    ptr2--;
    
    printf("%d\n",(*ptr2)-(*ptr1));
    printf("%d",(ptr2)-(ptr1));

    
}