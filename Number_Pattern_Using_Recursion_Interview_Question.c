#include <stdio.h>

int main() 
{
    void pattern(int n, int i, int j) 
{
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i%2==1 && j==5)
            {
                printf("%d",i+1);
            }
            else if(i%2==0 && j==1)
            {
                printf("%d",i+1);
            }
            else
            {
                printf("%d",i);
            }
        }
        printf("\n");
    }
    }
    int num;
    printf("Number of rows:");
    scanf("%d", &num);
    pattern(num, num, 1);
    return 0;
}
