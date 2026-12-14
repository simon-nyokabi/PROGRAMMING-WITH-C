#include <stdio.h>

int main(void)
{
    unsigned long long factorial = 1;
    long long number; 

    // prompting the user for input and validating it
    printf("Enter a number to get the factorial: ");
    if(scanf("%lld", &number) != 1 || number < 0 || number > 20)
    {
        printf("\nInvalid input!! Enter a number greater between 0 and 20");
        return 1;
    }

    // loop responsible for the calculation of the factorial
    for(unsigned long long i = (unsigned long long)number; i > 1 ;i--)
    {
        factorial *= i;
    }
    printf("The factorial of %lld is %llu",number, factorial);
    return 0;
}
/*
gcc 05Factorials.c -o 05Factorials && ./05Factorials
*/