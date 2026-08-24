#include <stdio.h>

int main()
{
    char name[100][50];
    int marks[100][5];
    int total[100];
    float percentage[100];
    char grade[100];

    int n, i, j;
    int highest = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter name of student %d: ", i + 1);
        scanf(" %[^\n]", name[i]);

        total[i] = 0;

        printf("\nEnter marks for 5 subjects:\n");

        for (j = 0; j < 5; j++)
        {
            scanf("%d", &marks[i][j]);

            total[i] = total[i] + marks[i][j];
        }

        percentage[i] = (float)total[i] / 5;

        if (percentage[i] >= 90)
            grade[i] = 'A';
        else if (percentage[i] >= 80)
            grade[i] = 'B';
        else if (percentage[i] >= 70)
            grade[i] = 'C';
        else if (percentage[i] >= 60)
            grade[i] = 'D';
        else
            grade[i] = 'F';

        if (percentage[i] > percentage[highest])
        {
            highest = i;
        }
    }

    printf("\nRESULTS\n");

    for (i = 0; i < n; i++)
    {
        printf("\nName       : %s", name[i]);
        printf("\nTotal      : %d", total[i]);
        printf("\nPercentage : %.2f", percentage[i]);
        printf("\nGrade      : %c\n", grade[i]);
    }

    printf("\nHIGHEST\n");

    printf("Name       : %s\n", name[highest]);
    printf("Percentage : %.2f\n", percentage[highest]);

    return 0;
}