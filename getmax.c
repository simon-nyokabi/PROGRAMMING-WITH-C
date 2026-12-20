// Getting the max and min of a numbers array using pointers
#include <stdio.h> 

void findMaxMin(int numbers[], int size, int *maximum,int *minimum)
{
    *minimum = numbers[0];
    *maximum = numbers[0];
    int *ptr = numbers;
    int *end = numbers + size;

    while(ptr < end)   
    {
        if(*ptr > *maximum)
        {
            *maximum = *ptr;
        }
        else if(*ptr < *minimum)
        {
            *minimum = *ptr;
        }
        ptr++;
    }
}

int main(void)
{
    int numbers[5] ={7,8,9,3,4};
    int max;
    int min;
    findMaxMin(numbers, 5,&max, &min);
    
    printf("The Maximum is: %d\n",max);
    printf("The Minimum is: %d\n",min);

    return 0;
}
/*
gcc getmax.c -o getmax && ./getmax
*/