// A program that swaps 2 numbers ... still under pointers
#include <stdio.h>
void swapNumbers(int *a, int *b);
int main(void)
{
    int a = 5;
    int b = 8;

    printf("Before swapping a:%d b:%d\n",a,b);
    swapNumbers(&a,&b);
    printf("After swapping a:%d b:%d\n",a,b);

    return 0;
}
void swapNumbers(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
/*
gcc swapNumbers.c -o swapNumbers && ./swapNumbers
*/