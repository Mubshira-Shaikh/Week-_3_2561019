#include <stdio.h>
#include <conio.h>

void main()
{
    int i, j;
    int roll[10];
    int marks[10][5];
    int total[10];
    float avg[10];
    char name[10][20];

    int first = 0, second = 1, third = 2;
    int max, index;

    clrscr();

    for(i = 0; i < 10; i++)
    {
        total[i] = 0;

        printf("\nStudent %d\n", i + 1);

        printf("Enter Roll No: ");
        scanf("%d", &roll[i]);

        printf("Enter Name: ");
        scanf("%s", name[i]);

        for(j = 0; j < 5; j++)
        {
            printf("Enter marks of subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
            total[i] = total[i] + marks[i][j];
        }

        avg[i] = total[i] / 5.0;
    }

    for(i = 0; i < 10; i++)
    {
        if(avg[i] > avg[first])
        {
            third = second;
            second = first;
            first = i;
        }
        else if(avg[i] > avg[second] && i != first)
        {
            third = second;
            second = i;
        }
        else if(avg[i] > avg[third] && i != first && i != second)
        {
            third = i;
        }
    }

    clrscr();
    printf("ROLL\tNAME\tTOTAL\tAVERAGE\n");
    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%.2f\n",
               roll[i], name[i], total[i], avg[i]);
    }

    printf("\nTOP 3 STUDENTS\n");
    printf("1st Rank : %s (%.2f)\n", name[first], avg[first]);
    printf("2nd Rank : %s (%.2f)\n", name[second], avg[second]);
    printf("3rd Rank : %s (%.2f)\n", name[third], avg[third]);

    printf("\nHIGHEST MARKS SUBJECT WISE\n");

    for(j = 0; j < 5; j++)
    {
        max = marks[0][j];
        index = 0;

        for(i = 1; i < 10; i++)
        {
            if(marks[i][j] > max)
            {
                max = marks[i][j];
                index = i;
            }
        }

        printf("Subject %d : %s (%d marks)\n",
               j + 1, name[index], max);
    }

    getch();
}