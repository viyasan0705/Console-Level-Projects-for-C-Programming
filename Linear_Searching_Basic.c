#include <stdio.h>

int main()
{
    int arr[10]={2,3,5,8,7,10,11,45,46,50};
    int target=7;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        if(arr[i]==target)
        {
            printf("FOUND");
            return 0;
        }
    }
    printf("NOT FOUND");
    return 0;
    
}