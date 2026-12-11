#include <stdio.h>

void add(int a,int b)
{
	printf("%d",a+b);
}


void sub(int a,int b)
{
	printf("%d",a-b);
}


void mul(int a,int b)
{
	printf("%d",a*b);
}

void div(float a,float b)
{
	printf("%f",a/b);
}

int main()
{
	int n;
	int x,y;
	printf("Enter two numbers:");
	scanf("%d %d",&x,&y);

	printf("Enter Operation(1-Add)(2-Subtract)(3-Multiply)(4-Divide):");
	scanf("%d",&n);

	switch(n)
	{
	case 1:
		add(x,y);
		break;

	case 2:
		sub(x,y);
		break;

	case 3:
		mul(x,y);
		break;

	case 4:
		div(x,y);
		break;
	default:
		printf("Invalid");
		break;
	}
	return 0;
}