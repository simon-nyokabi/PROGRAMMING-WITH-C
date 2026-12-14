#include <stdio.h>

float calculateAverage(float mark1, float mark2, float mark3);
char calculateGrade(float some_average);
void displayResult(float the_average, char the_grade);

int main(void)
{
    float mathematics = 85, physics = 72, chemistry = 93;
    float average = calculateAverage(mathematics, physics, chemistry);
    char grade = calculateGrade(average);
    displayResult(average, grade); 

    return 0;
}

float calculateAverage(float mark1, float mark2, float mark3)
{
    return (mark1 + mark2 + mark3)/3;
}
char calculateGrade(float some_average)
{
    if(some_average >100 || some_average < 0)
    {
        return '\0';
    }
    else if(some_average >= 70)
    {
        return 'A';
    }
    else if(some_average >= 60)
    {
        return 'B';
    }
    else if(some_average >= 50)
    {
        return 'C';
    }
    else if(some_average >= 40)
    {
        return 'D';
    }
    else 
    {
        return 'E';
    }

}

void displayResult(float the_average, char the_grade)
{
    if(the_grade != '\0')
    {
       printf("\nThe average is: %.2f and the grade is: %c", the_average, the_grade); 
    }
    else
    {
        printf("\nInvalid grade!!!");
    }  
}


/*
gcc functions_lesson_01.c -o functions_lesson_01 && ./functions_lesson_01
*/ 