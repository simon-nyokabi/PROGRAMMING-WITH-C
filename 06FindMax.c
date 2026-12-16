/*
The program I wrote below gets a number of elements from the user and also the elements separated
by space then checks and returns the max and min
For the moment if the user enters invalid inputs the program prints an error message and terminates
*/
#include <stdio.h>

//prototypes
int findMax(int numbers[], int size);
int findMin(int numbers[], int size);
void displayResults(int minimum, int maximum);

int main(void)
{
    int size;

    // prompting, accepting and validating the number of elements
    printf("\nEnter the number of elements: ");
    if(scanf("%d", &size) != 1 || size <= 0)
    {
        printf("\n Invalid input!! Please enter a number >=0");
        return 1;
    }
    
    int numbers[size];
   //taking and validating the elements
    printf("\nEnter the elements: ");
    for(int i =0; i< size; i++)
    {
        if(scanf(" %d", &numbers[i]) != 1)
        {
            printf("\n Invalid input!! Please enter valid numbers");
            return 1;
        }
        
    }
    int maximum = findMax(numbers, size);
    int minimum = findMin(numbers, size);
    displayResults(minimum, maximum);

    return 0;
}

// Getting max function
int findMax(int numbers[], int size)
{
    int maximum = numbers[0];
    for(int i =1; i< size; i++)
    {
        if(numbers[i] > maximum)
        {
            maximum = numbers[i];
        }    
    } 
    
    return maximum;
}

// Getting min function
int findMin(int numbers[], int size)
{
    int minimum = numbers[0];
    for(int i =1; i< size; i++)
    {
        if(numbers[i] < minimum)
        {
            minimum = numbers[i];
        }    
    } 
    
    return minimum;
}

//The printinf function
void displayResults(int minimum, int maximum)
{
    printf("The maximum is: %d\n", maximum);
    printf("The minimum is: %d\n", minimum);
}
/*
gcc 06FindMax.c -o 06FindMax && ./06FindMax
*/