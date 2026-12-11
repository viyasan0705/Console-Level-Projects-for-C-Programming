#include <stdio.h>

void mul(int a,int b)
{
	printf("%d",a*b);
}
int main()
{
	int x,y;
	printf("Enter two numbers:");
	scanf("%d %d",&x,&y);
	mul(x,y);
	return 0;
}