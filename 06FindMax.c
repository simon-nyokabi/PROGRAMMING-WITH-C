/*
The program I wrote below gets a number of elements from the user and also the elements separated
by space then checks and returns the max and min
I later added the calculation of sum and average of the array
For the moment if the user enters invalid inputs the program prints an error message and terminates
*/
#include <stdio.h>

//prototypes
int findMax(int numbers[], int size);
int findMin(int numbers[], int size);
void displayResults(int minimum, int maximum, int sum, float average);
int calculateSum(int numbers[], int size);
float calculateAverage(int numbers[], int size);

int main(void)
{
    int size;

    // prompting, accepting and validating the number of elements
    printf("\nEnter the number of elements: ");
    if(scanf("%d", &size) != 1 || size <= 0)
    {
        printf("\n Invalid input!! Please enter a number >0");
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
    int sum = calculateSum(numbers, size);
    float average= calculateAverage(numbers, size);

    displayResults(minimum, maximum, sum, average);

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

//Getting the sum fn
int calculateSum(int numbers[], int size)
{
    int sum = 0;
    for(int i =0 ;i < size; i++)
    {
        sum += numbers[i];
    }
    return sum;
}

// Calculating the average
float calculateAverage(int numbers[], int size)
{
    int sum =0;
    for(int i=0; i < size; i++)
    {
        sum += numbers[i];
    }
    float average = (float)sum/size; //I had to typecast sum to avoid truncation
    return average;
}

//The printing function
void displayResults(int minimum, int maximum, int sum, float average)
{
    printf("The Maximum is: %d\n", maximum);
    printf("The Minimum is: %d\n", minimum);
    printf("The Sum is: %d\n", sum);
    printf("The Average is: %.2f\n", average);
}
/*
gcc 06FindMax.c -o 06FindMax && ./06FindMax
*/