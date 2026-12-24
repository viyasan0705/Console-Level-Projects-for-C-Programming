#include <stdio.h>

int fib(int n)
{
    if(n<=1)
    {
        return 1;
    }
    return n*fib(n-1);
}

int main()
{
    int num;
    scanf("%d",&num);
    printf("Fibonacci: %d ",fib(num));
    return 0;
}