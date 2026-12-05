#include <stdio.h>
#include <stdlib.h>
#include <string.h> // this contains functions like the strcspn

// structure of the subject
typedef struct Subject
{
    char name[40];
    float score;
} Subject;

//Grade checker function
char calculateGrade(float average)
{
    if(average >=70 
    )
    {
       return 'A'; 
    }
    else if(average >=60)
    {
       return'B'; 
    }
    else if(average >=50)
    {
       return 'C'; 
    }
    else if(average >=40)
    {
       return'D'; 
    }
    else
    {
        return 'E';
    }

}

int main()
{
    char student_name[35];
    Subject subjects[3];
    float total_marks =0;
    float average;
    char grade;
       
    // asking for the students details

    printf("Enter student's name: ");
    fgets(student_name, sizeof(student_name), stdin);
    student_name[strcspn(student_name, "\n")] = '\0'; //This clears the new line character from the fgets

    // a loop for the subject performance
    for(int i =0; i<3; i++)
    {
        printf("\nEnter subject %d's name:", i+1);
        fgets(student_name, sizeof(student_name), stdin);

        // making sure the user doesnt use invalid scores
        printf("\nEnter the score for %s:", subjects[i].name);
        scanf("%f", &subjects[i].score);
        while(subjects[i].score <0 || subjects[i].score >100)
        {
            printf("The Grade is Invalid! Score is 0-100");
            printf("\nEnter the score for %s:", subjects[i].name);
            scanf("%f", &subjects[i].score);
        }       
        
    }

    // Calculating and assigning the grade
    for(int i =0; i<3; i++)
    {
        total_marks += subjects[i].score;
    }

    average = total_marks / 3;

    // Calling the already predefined Function for grade checking
    grade = calculateGrade(average);

    // Now printing the results
    printf("\n**Student name: %s**", student_name);
    for(int i =0; i<3; i++)
    {        
        printf("\n| %s \t %.2f |", subjects[i].name, subjects[i].score);
    }
    printf("\n|Total: %.2f|", total_marks);
    printf("\n|Average: %.2f|", average);
    printf("\n|Grade: %c|", grade);
    
    return 0;
}