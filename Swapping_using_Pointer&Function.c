/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void swap(int *x, int *y) {
    int t = *x;  
    *x = *y;        
    *y = t;  
}

int main() {
    int a = 5;
    int b = 10;

    printf("Before swap:%d %d\n", a, b);

    swap(&a, &b);  

    printf("After swap:%d %d\n", a, b);

    return 0;
}