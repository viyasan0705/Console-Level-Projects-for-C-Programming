#include <stdio.h>

int main() 
{
    int arr[] = {4,8,2,10,6,11,7,1,3};
    int i,j,temp;
    for(i=0;i<(sizeof(arr))/(sizeof(arr[0]-1));i++)
    {
        for(j=0;j<(sizeof(arr))/(sizeof(arr[0]))-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Sorted array: ");
    for(i=0;i<(sizeof(arr))/(sizeof(arr[0]));i++) 
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
