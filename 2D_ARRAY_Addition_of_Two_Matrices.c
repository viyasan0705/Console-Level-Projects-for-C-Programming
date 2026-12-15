#include <stdio.h>

int main()
{
    int m,n;
    printf("Enter the values for rows and columns:\n");
    scanf("%d%d",&m,&n);
    
    int a1[m][n],a2[m][n],s[m][n];
    printf("Enter elements in Matrix 1:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a1[i][j]);
        }
    }
    printf("Enter elements in Matrix 2:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a2[i][j]);
        }
    }
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            s[i][j]=a1[i][j]+a2[i][j];
        }
    }
    
    
    printf("Matrix Addition\n");
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",s[i][j]);
        }
        printf("\n");
    }
    return 0;
    
}