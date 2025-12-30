#include <stdio.h>

int main() {
    int n, i;
    int marks[100];
    int sum = 0, highest = 0;
    float average;

    int gradeA = 0, gradeB = 0, gradeC = 0, gradeD = 0, gradeF = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        sum += marks[i];

        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] >= 90)
            gradeA++;
        else if(marks[i] >= 75)
            gradeB++;
        else if(marks[i] >= 60)
            gradeC++;
        else if(marks[i] >= 40)
            gradeD++;
        else
            gradeF++;
    }

    average = (float)sum / n;

    printf("\nAverage Marks: %.2f\n", average);
    printf("Highest Marks: %d\n", highest);

    printf("\nGrade Distribution:\n");
    printf("A: %d\n", gradeA);
    printf("B: %d\n", gradeB);
    printf("C: %d\n", gradeC);
    printf("D: %d\n", gradeD);
    printf("F: %d\n", gradeF);

    return 0;
}
