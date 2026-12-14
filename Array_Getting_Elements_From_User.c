#include <stdio.h>

int main()
{
    int n=0;
    printf("Enter no of Elements in Array:");
    scanf("%d",&n);
    int arr[n];
    for(int i=1;i<=n;i++)
    {
        printf("Enter Element %d:",i );
        scanf("%d",&arr[i]);
    }
    printf("Elements in Array:\n");
    for(int i=1;i<=n;i++)
    {
        printf("%d\n",arr[i]);
    }
}