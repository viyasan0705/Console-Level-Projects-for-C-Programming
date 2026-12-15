#include <stdio.h>

int main()
{
    int m,n;
    printf("Enter the values for rows and columns:\n");
    scanf("%d%d",&m,&n);
    
    int a[m][n],s[m][n];int sum=0;
    printf("Enter elements in Matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
            sum+=a[i][j];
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
    
    printf("Sum of All Elements in Matrix:%d",sum);
    return 0;
    
}