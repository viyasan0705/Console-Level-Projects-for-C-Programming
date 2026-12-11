#include <stdio.h>
#include <stdbool.h>

bool isPalindrome(int x) 
{
    if (x < 0) 
    {
        return false; 
    }

    int temp = x;
    int rem, rev = 0;

    while (temp != 0) 
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
    }

    return rev == x;
}

int main() 
{
    int a;
    printf("Enter number: ");
    scanf("%d", &a);

    if (isPalindrome(a)) 
    {
        printf("%d is a palindrome.\n", a);
    } else 
    {
        printf("%d is not a palindrome.\n", a);
    }

    return 0;
}
