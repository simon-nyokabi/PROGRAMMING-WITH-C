/* 
The assignment code below prints an identity matrix using the fact that the 
elements at the main diagonal have to be 1 and also their indexes i,j are the same
*/ 
#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(i==j)
            {
                matrix[i][j] =1;
            }
            else
            {
               matrix[i][j] =0; 
            }
        }
    }
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            printf("%3d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}