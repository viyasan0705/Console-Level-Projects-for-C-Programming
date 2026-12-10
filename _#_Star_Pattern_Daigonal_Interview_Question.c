#include <stdio.h>

int main()
{
	int m=5,n=5;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
		{
			if(i==j||i+j==6)
			{
				printf(" # ");
			}
			else
			{
				printf(" * ");
			}
		}
		printf("\n");
	}

	return 0;
}
