// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int units;
    float average, income;
    char scholarship;
    float tuition, overload = 0;
    float discount = 0;
    float finalTuition;

    printf("Enter number of units: ");
    scanf("%d", &units);

    printf("Enter academic average: ");
    scanf("%f", &average);

    printf("Enter family monthly income: ");
    scanf("%f", &income);

    printf("Apply for scholarship? (Y/N): ");
    scanf(" %c", &scholarship);

    tuition = units * 500;

    /* IF */
    if (units > 21) {
        overload = 1000;
    }

    /* IF-ELSE-IF */
    if (average >= 95) {
        printf("Classification: Excellent\n");
    }
    else if (average >= 90) {
        printf("Classification: Very Good\n");
    }
    else if (average >= 85) {
        printf("Classification: Good\n");
    }
    else if (average >= 75) {
        printf("Classification: Satisfactory\n");
    }
    else {
        printf("Classification: Failed\n");
    }

    /* IF-ELSE + NESTED IF */
    if (scholarship == 'Y' || scholarship == 'y') {

        if (average >= 90) {

            if (income <= 30000) {
                discount = tuition * 0.50;
            }
            else {
                discount = tuition * 0.25;
            }

            printf("Scholarship: Qualified\n");
        }
        else {
            printf("Scholarship: Not Qualified\n");
        }

    }
    else {
        printf("Scholarship: Not Applied\n");
    }

    finalTuition = tuition + overload - discount;

    printf("\nTuition Fee: P%.2f\n", tuition);
    printf("Overload Fee: P%.2f\n", overload);
    printf("Discount: P%.2f\n", discount);
    printf("Final Tuition Fee: P%.2f\n", finalTuition);

    return 0;
}
