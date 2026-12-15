#include <stdio.h>

int main() {
    int m, n;
    printf("Enter the values for rows and columns:\n");
    scanf("%d%d",&m,&n);

    if (m!=n) {
        printf("Diagonal addition requires a square matrix (rows must equal columns).\n");
        return 0;
    }

    int a[m][n];
    int main_sum=0,sec_sum=0;

    printf("Enter elements in Matrix:\n");
    for (int i=0;i<m;i++) 
    {
        for (int j=0;j<n;j++) 
        {
            scanf("%d",&a[i][j]);
            if (i==j) 
            {
                main_sum+=a[i][j];
            }
            
            if (i+j==n-1) 
            {
                sec_sum+=a[i][j];
            }
        }
    }

    printf("\n2D Matrix:\n");
    for (int i=0;i<m;i++) 
    {
        for (int j=0;j<n;j++) 
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of Main Diagonal Elements: %d\n",main_sum);
    printf("Sum of Secondary Diagonal Elements: %d\n",sec_sum);
    
    printf("Sum of All Diagonal Elements in Matrix:%d",main_sum+sec_sum);

    return 0;
}

