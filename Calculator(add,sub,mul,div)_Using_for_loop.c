#include <stdio.h>

void add(int a,int b)
{
	printf("Result=%d",a+b);
}


void sub(int a,int b)
{
	printf("Result=%d",a-b);
}


void mul(int a,int b)
{
	printf("Result=%d",a*b);
}

void div(float a,float b)
{
	printf("Result=%.2f",a/b);
}

int main()
{
	int n;
	int x,y;
    while(1)
    {
	printf("\nEnter Operation(1-Add)(2-Subtract)(3-Multiply)(4-Divide)(5-Exit):");
	scanf("%d",&n);
  	if(n==5)
    	{
    	    break;
    	}
	if(n>5)
    	{
            printf("Invalid");
            break;
    	}
	printf("Enter two numbers:\n");
	scanf("%d %d",&x,&y);
    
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
    }
	return 0;
}