
#include <stdio.h>

int main()
{
	int m=5,n=5;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
		{
			if(j==1||j==5||i==1||i==5)
			{
			    printf(" # ");
			}
			else
			{
			    printf(" 0 ");
			}
		}
		printf("\n");
	}

	return 0;
}