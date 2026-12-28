#include <stdio.h>

int main()
{
    int i, roll[5];
    float marks[5];
    char name[5][20];

    for(i = 0; i < 5; i++)
    {
        printf("Enter name, roll no and marks:\n");
        scanf("%s %d %f", name[i], &roll[i], &marks[i]);
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nName: %s", name[i]);
        printf("\nRoll No: %d", roll[i]);
        printf("\nMarks: %.2f\n", marks[i]);
    }

    return 0;
}
