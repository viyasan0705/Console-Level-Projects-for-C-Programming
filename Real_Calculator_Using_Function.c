#include <stdio.h>

float add(float a, float b)
{
	return a + b;
}

float sub(float a, float b)
{
	return a - b;
}

float mul(float a, float b)
{
	return a * b;
}

float div_num(float a, float b)
{
	if (b == 0) {
		printf("Error: Cannot divide by zero.\n");
		return a;
	}
	return a / b;
}

int main()
{
	float total,num;
	int op;

	printf("Enter starting number: ");
	scanf("%f", &total);

	while (1) {
		printf("Enter operator (1='+',2='-',3='*',4='/',5='=': ");
		scanf(" %d", &op);

		if (op == 5) {
			printf("Final Result = %.2f\nThank You!", total);
			break;
		}

		printf("Enter next number: ");
		scanf("%f", &num);

		switch (op) {
		case 1:
			total = add(total, num);
			break;
		case 2:
			total = sub(total, num);
			break;
		case 3:
			total = mul(total, num);
			break;
		case 4:
			total = div_num(total, num);
			break;
		default:
			printf("Invalid operator\n");
			break;
		}

		printf("Current total = %.2f\n", total);
	}

	return 0;
}