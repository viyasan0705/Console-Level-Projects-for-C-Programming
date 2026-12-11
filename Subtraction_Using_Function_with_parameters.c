#include <stdio.h>

void sub(int a,int b)
{
	printf("%d",a-b);
}
int main()
{
	int x,y;
	printf("Enter two numbers:");
	scanf("%d %d",&x,&y);
	sub(x,y);
	return 0;
}