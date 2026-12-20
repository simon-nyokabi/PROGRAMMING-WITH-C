// A simple calculate sum exercise to get a better grip of the pointers concept
#include <stdio.h>

int calculateSum(int *numbers, int size)
{
    int sum = 0;
    int *ptr = numbers;
    int *end = numbers + size;


    while(ptr < end)
    {
        sum += *ptr;
        ptr++;
    }

    return sum;
}

int main(void)
{
    int numbers[5] = {1,2,3,4,5};
    int sum = calculateSum(numbers, 5);
    printf("\nThe sum is: %d\n", sum);
    return 0;
}
/*
gcc pointers.c -o pointers && ./pointers
*/