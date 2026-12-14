#include <stdio.h>

int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int even_count=0,odd_count=0;
    for(int i=0;i<=9;i++)
    {
        if(arr[i]%2==0)
        {
            even_count++;
        }
        else
        {
            odd_count++;
        }
    }
    printf("Even Numbers:%d\n",even_count);
    printf("Odd Numbers:%d\n",odd_count);
    return 0;
}