#include <stdio.h>


int main()
{
    void sort(int a[], int n, int i, int j)
{
    int temp;

    if (i == n)
        return;

    if (j == n)
    {
        sort(a, n, i + 1, i + 2);
        return;
    }

    if (a[i] > a[j])
    {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    sort(a, n, i, j + 1);
}

void display(int a[], int left, int right)
{
    if (left > right)
        return;

    if (left == right)
    {
        printf("%d ", a[left]);
        return;
    }

    printf("%d %d ", a[right], a[left]);

    display(a, left + 1, right - 1);
}
    
    int a[100], n, i;
    printf("Enter Number of digits:");
    scanf("%d", &n);
    printf("Enter Numbers:");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sort(a, n, 0, 1);

    display(a, 0, n - 1);

    return 0;
}