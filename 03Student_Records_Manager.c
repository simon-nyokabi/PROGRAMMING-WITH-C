#include <stdio.h>
#include <string.h>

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
    float total_marks;
    float average;
    char grade;
     
} Student;

// getting the number of students
int getStudentNumber(void)
{
    int student_Number;
    printf("How many students are there? : ");
    scanf("%d", &student_Number);
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    return student_Number;
}

//function to ask for students records
void getStudentInfo(Student students[], int student_Number)
{
    for(int i=0; i< student_Number; i++)
    {
        students[i].total_marks = 0;
        students[i].average = 0;
        printf("\nEnter student %d's name : ", i+1);
        fgets(students[i].student_name, 29, stdin);
        students[i].student_name[strcspn(students[i].student_name,"\n")] ='\0';

    
        for(int j = 0; j<3; j++)
        {
            printf("\nEnter subject %d's name : ", j+1);
            fgets(students[i].subjects[j].subject_name, 24, stdin);
            students[i].subjects[j].subject_name[strcspn(students[i].subjects[j].subject_name,"\n")] ='\0';

            printf("\nEnter %s's score : ", students[i].subjects[j].subject_name);
            scanf("%f", &students[i].subjects[j].score) ;
            // To make sure the user enters a valid grade we use a while loop
            while(students[i].subjects[j].score <0 || students[i].subjects[j].score >100)
            {
               printf("\nInvalid Score (score is 0=100)!! \nEnter %s's score : ", students[i].subjects[j].subject_name);
               scanf("%f", &students[i].subjects[j].score); 
            }        

            // clearing the new line char left by scanf
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
                    

            students[i].total_marks += students[i].subjects[j].score;
        }
        
        students[i].average = students[i].total_marks / 3;
        // assigning the grades
        if (students[i].average >= 70 )
        {
            students[i].grade = 'A';
        }
        else if (students[i].average >= 60)
        {
            students[i].grade = 'B';
        }
        else if (students[i].average >= 50)
        {
            students[i].grade = 'C';
        }
        else if (students[i].average >= 40)
        {
            students[i].grade = 'D';
        }
        else 
        {
            students[i].grade = 'E';
        }
    }     
}

// getting the report of the students performance now.
void displayStudentInfo(Student students)
{
    printf("\nStudent name : %s", students.student_name);
    for(int i =0; i<3; i++)
    {
        printf("\n%s : %.2f ", students.subjects[i].subject_name,students.subjects[i].score) ;
    }
    printf("\nAverage : %.2f", students.average);
    printf("\nGrade : %c", students.grade);
}


int main()
{
    int count = getStudentNumber(); 
    Student students[count];

    getStudentInfo(students, count);
    for(int i =0; i<count; i++)
    {
        displayStudentInfo(students[i]);
    }

    

    return 0;
}

/*
gcc 03Student_Records_Manager.c -o 03Student_Records_Manager && ./03Student_Records_Manager
*/ 