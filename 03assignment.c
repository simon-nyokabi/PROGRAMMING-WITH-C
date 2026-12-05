// This is a warm up exercise for functions before getting the small project on a Student Records Manager
#include <stdio.h>

// letting the compiler know of the existence of the functions using prototypes
int getNumber(void);  
int squareNumber(int number);
int cubeNumber(int number);

int main()
{
    int square;
    int cube;

    // operations
    int entered_number = getNumber();
    square = squareNumber(entered_number);
    cube = cubeNumber(entered_number);

    // print results
    printf("\nSquare : %d", square);    
    printf("\nCube : %d\n", cube);

    return 0;
}

// Function definitions
    // asking for the number
int getNumber(void) // void means it is not accepting any parameters
{
    int number;
    printf("\nEnter a number : ");
    scanf("%d", &number);

    return number;
}

// Square function.
int squareNumber(int number)
{    
    return number * number; //I wanted to use pow() but realised it returns a double
}

//cube function
int cubeNumber(int number)
{
    return number * number * number;
}

 /*
 gcc 03assignment.c -o 03assignment && ./03assignment
 */
