#include <stdio.h>

int main() 
{
    void pattern(int n, int i, int j) 
{
    if (i < 1) 
    {
        return;
    }
    if (j <= i) 
    {
        printf("* ");
        pattern(n, i, j + 1);
    } 
    else 
    {
        printf("\n");
        pattern(n, i - 1, 1);
    }
    }
    int num;
    printf("Number of rows:");
    scanf("%d", &num);
    pattern(num, num, 1);
    return 0;
}
