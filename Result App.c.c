#include <stdio.h>

// Function prototypes
int totalMarks(int m1, int m2, int m3);
float percentage(int total);
void grade(float per);

int main()
{
    int m1, m2, m3, total;
    float per;

    printf("Enter marks of 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = totalMarks(m1, m2, m3);
    per = percentage(total);

    printf("Total Marks = %d\n", total);
    printf("Percentage = %.2f\n", per);

    grade(per);

    return 0;
}

// Function to calculate total
int totalMarks(int m1, int m2, int m3)
{
    return m1 + m2 + m3;
}

// Function to calculate percentage
float percentage(int total)
{
    return total / 3.0;
}

// Function to display grade
void grade(float per)
{
    if(per >= 75)
        printf("Grade: A\n");
    else if(per >= 60)
        printf("Grade: B\n");
    else if(per >= 40)
        printf("Grade: C\n");
    else
        printf("Grade: Fail\n");
}