#include <stdio.h>

int main()
{
    void pattern(int n, int i, int j, int count) 
    {
    if (i > n) 
    {
        return;
    }
    if (j <= i) 
    {
        printf("%d ", count);
        pattern(n, i, j + 1, count + 1);
    } 
    else 
    {
        printf("\n");
        pattern(n, i + 1, 1, count);
    }
    }
    int num;
    printf("Number of Rows:");
    scanf("%d",&num);
    pattern(num,1,1,1);

    return 0;
}