#include <stdio.h>

int main()
{
    int m,n;
    printf("Enter the values for rows and columns:\n");
    scanf("%d%d",&m,&n);
    
    int a[m][n];
    printf("Enter elements in 2D Matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("2D Matrix\n");
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
    
}