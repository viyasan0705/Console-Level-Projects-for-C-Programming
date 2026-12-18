#include <stdio.h>

int main() 
{
    int arr[]={4,8,3,6,9,7,2,10,1,5};
    int i,j,key;

    for(i=1;i<(sizeof(arr))/(sizeof(arr[0]));i++) 
    {
        key=arr[i];
        j=i-1;

        while(j>=0 && arr[j]>key) 
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }

    printf("Sorted array: ");
    for(i=0;i<(sizeof(arr))/(sizeof(arr[0]));i++) 
    {
        printf("%d ",arr[i]);
    } 
    return 0;
}
