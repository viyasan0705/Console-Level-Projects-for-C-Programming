#include <stdio.h>

int main() 
{
    int arr[]={2,3,5,8,7,10,11,45,46,50};
    int target,start=0,end=(sizeof(arr))/(sizeof(arr[0])-1),mid;

    printf("Enter number to search: ");
    scanf("%d",&target);

    while (start<=end) {
        mid=(start+end)/2;

        if (arr[mid]==target) 
        {
            printf("Number %d is in the array at index %d.\n", target, mid);
            return 0; 
        } 
        else if (arr[mid] < target) 
        {
            start=mid+1; 
        } 
        else 
        {
            end=mid-1; 
        }
    }
    printf("Number %d is NOT in the array.\n", target);
    return 0;
}
