#include <stdio.h>

int main()
{
	int m=5,n=5;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n-i; j++)
		{
			printf("0 ");
		}
		for(int k=1; k<=i; k++)
		{
			printf("* ");
		}
		printf("\n");
	}

	return 0;
}
