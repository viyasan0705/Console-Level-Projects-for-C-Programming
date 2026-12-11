#include <stdio.h>

int main() {
	for (int i = 0; i < 7; i++) {
		for (int j = 0; j < 5; j++) {
			if ((i == 0 || i == 6)&&(j > 0 && j < 4)||(j == 0 && i > 0 && i < 6)||(i == 3 && j >= 2)||(j == 4 && (i == 1 || i == 4 || i == 5))) 
			{  
				printf(" *");
			} 
			else 
			{
				printf("  ");
			}
		}
		printf("\n");
	}
	return 0;
}