#include <stdio.h>

void div(int a,int b)
{
	printf("%d",a/b);
}
int main()
{
	int x,y;
	printf("Enter two numbers:");
	scanf("%d %d",&x,&y);
	div(x,y);
	return 0;
}