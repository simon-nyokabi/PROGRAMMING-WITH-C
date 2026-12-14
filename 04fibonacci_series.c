// Getting the Fobonacci series according to the number of terms the user wants
#include <stdio.h>

int main(void)
{
    int number, temp, fib1 = 0 , fib2 = 1;

    printf("\nEnter the number of Fibonacci series you want: ");

    // validatin the input
    if(scanf("%d", &number) != 1 || number < 1)// I learned I can read a value and validate it at the same time 
    {
        printf("\nInvalid input!! Enter a positive integer\n");
        return 1;
    }

    // for the 1st 2 terms
    if(number >= 1)
    {
        printf("%d", fib1);
    }
    if(number >= 2)
    {
        printf(" %d", fib2);
    }
    // for the rest of the terms
    for(int i =2 ; i < number; i++ )
    {
        temp = fib1 + fib2;// a temprary variable to hold the next term which is the sum of the previous 2
        printf(" %d", temp);
        fib1 = fib2;
        fib2 = temp;
    }

    return 0;
    
}
/*
gcc 04fibonacci_series.c -o 04fibonacci_series && ./04fibonacci_series
*/