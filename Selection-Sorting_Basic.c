#include <stdio.h>

int main()
{
	int arr[] = {5,10,2,4,3,6,9,8,1,7};
	int i,j,min,temp;
	for(i=0; i<(sizeof(arr))/(sizeof(arr[0]-1)); i++)
	{
		min=i;

		for(j=i+1; j<(sizeof(arr))/(sizeof(arr[0])); j++)
		{
			if(arr[j]<arr[min])
			{
				min=j;
			}
		}

		temp=arr[min];
		arr[min]=arr[i];
		arr[i]=temp;
	}
	printf("Sorted array: ");
	for (i=0; i<(sizeof(arr))/(sizeof(arr[0])); i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}
