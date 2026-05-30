#include <stdio.h>

int main() {
    int score, choice;
    char grade;

    do {
        printf("Enter your score: ");
        scanf("%d", &score);

        grade = (score >= 90) ? 'A' :
                (score >= 80) ? 'B' :
                (score >= 70) ? 'C' :
                (score >= 60) ? 'D' :
                (score >= 50) ? 'E' : 'F';

        printf("Your grade is %c\n", grade);

        printf("\nDo you want to calculate another grade?\n");
        printf("Enter 1 for Yes, 0 for No: ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("Program Ended.\n");

    return 0;
}