#include <stdio.h>

int main()
{
    int arr[5]={2,5,8,12,15};
    int sum=0;
    for(int i=0;i<=4;i++)
    {
        sum+=arr[i];
    }
    printf("Sum:%d",sum);
    return 0;
}