#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *arr,i,n;
    n=10;
    arr=(int*)calloc(n,sizeof(int));
    printf("Enter new size of array:");
    scanf("%d",&n);
    arr=realloc(arr,n*sizeof(int));
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n---------------\n");
    for(i=0;i<n;i++)
    {
        printf(" %d",arr[i]);
    }
    printf("\n---------------\n");
    free(arr);
    return 0;
}