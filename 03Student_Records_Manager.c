#include <stdio.h>

// subjects struct 
typedef struct Subject
{
    char subject_name[25];
    float score;    
} Subject;

// struct for the student records
typedef struct Student
{
    char student_name[30];
    Subject subjects[3];
    char grade;
     
} Student;

// getting the number of students
int getStudentNumber(void)
{
    int student_Number;
    printf("How many students are there? : ");
    scanf("%d", &student_Number);

    return student_Number;
}

//function to ask for students records
float getStudentInfo(int student_Number)
{
    Student students[student_Number];
    float total_marks;
    float average = 0;

    for(int i=0; i< student_Number; i++)
    {
        float total_marks = 0;
        printf("Enter student %d's name:", i+1);
        fgets(students[i].student_name, 29, stdin);
    
        for(int j = 0; j<3; j++)
        {
            printf("Enter subject %d's name", j+1);
            fgets(students[i].subjects[j].subject_name, 24, stdin);
            printf("Enter %s's score", students[i].subjects[j].subject_name);
            scanf("%f", &students[i].subjects[j].score);

            total_marks += students[i].subjects[j].score;
        }
        
        average = total_marks / 3;
    }
    return total_marks, average;  
}

int main()
{
    getStudentNumber();
    getStudentInfo(int student_Number);

    return 0;
}

/*
gcc 03Student_Records_Manager.c -o 03Student_Records_Manager && ./03Student_Records_Manager
*/ 