#include <stdio.h>
#include <stdlib.h>

#define STUDENTS 3
#define EXAMS    4

int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

int main(void)
{
    const int studentGrades[STUDENTS][EXAMS] =
    {
        { 77, 68, 86, 73 },
        { 96, 87, 89, 78 },
        { 70, 90, 86, 81 }
    };


    printArray(studentGrades, STUDENTS, EXAMS);

    printf("\nLowest grade:  %d\n", minimum(studentGrades, STUDENTS, EXAMS));
    printf("Highest grade: %d\n\n", maximum(studentGrades, STUDENTS, EXAMS));

    printf("Student averages:\n");
    for (int i = 0; i < STUDENTS; i++)
    {
        printf("Student %d average = %.2f\n",
            i, average(studentGrades[i], EXAMS));
    }

    return 0;
}

int minimum(const int grades[][EXAMS], int pupils, int tests)
{
    int lowGrade = 100;

    for (int i = 0; i < pupils; i++)
    {
        for (int j = 0; j < tests; j++)
        {
            if (grades[i][j] < lowGrade)
            {
                lowGrade = grades[i][j];
            }
        }
    }
    return lowGrade;
}

int maximum(const int grades[][EXAMS], int pupils, int tests)
{
    int highGrade = 0;

    for (int i = 0; i < pupils; i++)
    {
        for (int j = 0; j < tests; j++)
        {
            if (grades[i][j] > highGrade)
            {
                highGrade = grades[i][j];
            }
        }
    }
    return highGrade;
}

double average(const int setOfGrades[], int tests)
{
    int total = 0;

    for (int i = 0; i < tests; i++)
    {
        total += setOfGrades[i];
    }

    return (double)total / tests;
}

void printArray(const int grades[][EXAMS], int pupils, int tests)
{
    printf("The array is:\n");
    printf("                 [0] [1] [2] [3]\n");

    for (int i = 0; i < pupils; i++)
    {
        printf("studentGrades[%d] ", i);
        for (int j = 0; j < tests; j++)
        {
            printf("%3d ", grades[i][j]);
        }
        printf("\n");
    }
}

