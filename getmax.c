// Getting the max and min of a numbers array using pointers
#include <stdio.h> 

int findMax(int *numbers, int size)
{
    int maximum = numbers[0];
    int *ptr = numbers +1;
    int *end = numbers + size;
    while(ptr < end)
    {
        if(*ptr  > maximum)
        {
            maximum = *ptr;            
        }
        ptr++;
    }
    return maximum;
}
int findMin(int *numbers, int size)
{
    int minimum = numbers[0];
    int *ptr = numbers + 1;
    int *end = numbers + size;

    while(ptr < end)
    {
        if(*ptr < minimum)
        {
            minimum = *ptr;
        }
        ptr++;
    }
    return minimum;
}
int main(void)
{
    int numbers[5] ={7,8,9,3,4};
    int max = findMax(numbers, 5);
    int min = findMin(numbers, 5);
    
    printf("\nThe Maximum is: %d",max);
    printf("\nThe Minimum is: %d",min);

    return 0;
}
/*
gcc getmax.c -o getmax && ./getmax
*/