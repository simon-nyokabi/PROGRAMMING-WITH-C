#include <stdio.h>

int main()
{
    // All the datatypes I need
    int count;
    
    int maximum;
    int minimum;
    float sum = 0;
    float average = 0;
    int even_numbers = 0;
    int odd_numbers = 0;
    int positive_numbers = 0;
    int negative_numbers = 0;
    int zeros = 0;
    
    // ask for the number of integers
    printf("\nEnter the number of integers (1-100): ");
    scanf("%d", &count);
    // I dont trust the user so I have to validate the input
    while(count < 1 || count > 100)
    {
    printf("\nInvalid input!! Enter the number of integers (1-100): ");
    scanf("%d", &count);  
    }

    // creating the array and getting the user to enter the values
    int integers_array[count];
    printf("\nEnter the integers: ");

    //scanf will need a loop to get all the integers
    for (int i = 0; i < count; i++)
    {
        scanf("%d", &integers_array[i]);
        /*This part was tricky, I want to combine the loops meant for reading and analyzying
        so i have to use if else to initialize max and min inside the for loop, wow
        */
        if(i == 0)
        {
            maximum = integers_array[0]; // initializing max
            minimum = integers_array[0]; // initializing min
        }
        else
        {
            // Getiing max
            if(integers_array [i] > maximum)
            {
                maximum = integers_array[i];
            }

            // lets get the minimum now
            if(integers_array [i] < minimum)
            {
                minimum = integers_array[i];
            }            
        }

        // Getting the sum
        sum += integers_array[i];

        // Getting the even and numbers
        if(integers_array[i] % 2 == 0)
        {
            even_numbers++;
        }
        else
        {
            odd_numbers++;
        }

        // getting the positive, negative and zeros
        if(integers_array[i] > 0)
        {
            positive_numbers++;
        }
        else if(integers_array[i] < 0)
        {
            negative_numbers++;
        }
        else
        {
            zeros++;
        }

    }
        
    // Getting the average
    average = sum/count; 

    // printing the results
    printf("\nMaximum : %d \nMinimum : %d", maximum, minimum);
    printf("\nSum : %.2f \nAverage : %.2f", sum, average);
    printf("\nEven Numbers : %d \nOdd Numbers : %d", even_numbers, odd_numbers);
    printf("\nPositive Numbers : %d \nNegative Numbers : %d \nZeros : %d", positive_numbers, negative_numbers, zeros);
        
    return 0;
}
/*
running commands  
gcc 02Number_Analysis_Tool.c -o 02Number_Analysis_Tool && ./02Number_Analysis_Tool

*/ 