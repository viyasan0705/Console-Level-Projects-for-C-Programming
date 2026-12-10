
#include <stdio.h>

int main()
{
	char a='a';
	for(int i=0; i<=5; i++)
	{
		for(int j=1; j<=i; j++)
		{
			printf(" %c ",a);
			a++;
		}
		printf("\n");
	}

	return 0;
}