/*
This was an assignment to write a code to generate a random number but I preferred a
number guessing game for interaction
*/ 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int guessValidation(int guess, int min, int max);
void checkGuess(int guess, int min, int max,int answer, int *count);
void successMesage(int count);
int main(void)
{
    int min, max, guess, answer;
    int count = 0;
    // getting the max and min from the user for the range 
    printf("***Welcome to the number guessing game***\n");
    printf("Enter the minimum number:");
    scanf("%d",&min);
    printf("\nEnter the maximum number:");

    // Validating the users range
    while(scanf("%d",&max) !=1 || max < min)
    {
        printf("\nInvalid Range!!");
        return 1;
    }

    // seeding the random function in order to get a different guess each time
    srand(time(NULL)); 
    answer = rand() % (max - min +1) + min; 

    printf("\nEnter your guess(%d - %d):", min, max);
    scanf("%d",&guess);
    count++;
    
    guessValidation(guess, min, max);
   
    checkGuess(guess, min, max, answer, &count);
   
    successMesage(count);
    

    return 0;
}
int guessValidation(int guess, int min, int max)
{
    // for now I will just exit if the player gets out of range and restart
    if(guess > max || guess < min)
    {
        printf("\nYou are out of range.");
        return 1;
    }
    return 0;    
}

void checkGuess(int guess, int min, int max,int answer, int *count)
{
    // A loop to keep getting a number from the player with hints if they are wrong
     while(guess != answer)
    {
        if(answer < guess)
        {
            printf("\nLower! Try again:");
            scanf("%d",&guess);
        }
        else
        {
            printf("\nHigher! Try again:");
            scanf("%d",&guess);
        }
        guessValidation(guess, min, max);
        (*count)++;
    }
    
}

void successMesage(int count)
{
    // when they get it
     if(count == 1)
    {
        printf("\nBravo! You got it in one shot!");
    }
    else if(count <= 3)
    {
        printf("\nLook at that! You got it in %d attempts!", count);        
    }
    else
    {
        printf("\nThere you go! You got it in %d shot!", count); 
    }
}
/*
gcc school_number_guessing.c -o school_number_guessing && ./school_number_guessing
*/