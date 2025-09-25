#include <stdio.h>

int main() {
    int students, subjects;
    int i, j;
    float marks[50][50], sum, average;

    printf("Enter number of students: ");
    scanf("%d", &students);
    printf("Enter number of subjects: ");
    scanf("%d", &subjects);

    for(i = 0; i < students; i++) {
        sum = 0;
        printf("\n--- Enter marks for Student %d ---\n", i+1);
        for(j = 0; j < subjects; j++) {
            printf("Enter marks for subject %d: ", j+1);
            scanf("%f", &marks[i][j]);
            sum += marks[i][j];
        }

        average = sum / subjects;

        printf("\n----- Report Card for Student %d -----\n", i+1);
        for(j = 0; j < subjects; j++) {
            printf("Subject %d: %.2f\n", j+1, marks[i][j]);
        }
        printf("Total: %.2f\n", sum);
        printf("Average: %.2f\n", average);

        if(average >= 90)
            printf("Grade: A+\n");
        else if(average >= 80)
            printf("Grade: A\n");
        else if(average >= 70)
            printf("Grade: B\n");
        else if(average >= 60)
            printf("Grade: C\n");
        else if(average >= 50)
            printf("Grade: D\n");
        else
            printf("Grade: F\n");
    }

    return 0;
}
