#include <stdio.h>

int main(void)
{
    char line[100];
    FILE *fp = fopen("*RBG.txt","w");
    if(fp==NULL)
    {
        perror("Error");
        return 1;
    }
    fprintf(fp,"Hello,Viyasan!\n");
    fclose(fp);
    
}