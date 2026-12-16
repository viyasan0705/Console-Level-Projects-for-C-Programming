#include <stdio.h>

int main()
{
    char s1[]="JAVA";
    char s2[10]="JAVA";
    printf("%s %zu\n",s1,sizeof(s1));
    printf("%s %zu\n",s2,sizeof(s2));
    s1[0]='L';
    printf("%s\n",s1);
    
}