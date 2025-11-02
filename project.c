#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double num1, num2, result;

    printf("===== CALCULATOR PROGRAM =====\n");

    do {
        printf("\nChoose an operation:\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Power (^)\n");
        printf("6. Modulus (%%)\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 6) {
            printf("Enter first number: ");
            scanf("%lf", &num1);
            printf("Enter second number: ");
            scanf("%lf", &num2);
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result = %.2lf\n", result);
                break;
            case 2:
                result = num1 - num2;
                printf("Result = %.2lf\n", result);
                break;
            case 3:
                result = num1 * num2;
                printf("Result = %.2lf\n", result);
                break;
            case 4:
                if (num2 != 0)
                    printf("Result = %.2lf\n", num1 / num2);
                else
                    printf("Error! Division by zero.\n");
                break;
            case 5:
                result = pow(num1, num2);
                printf("Result = %.2lf\n", result);
                break;
            case 6:
                printf("Result = %d\n", (int)num1 % (int)num2);
                break;
            case 7:
                printf("Exiting calculator... Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}
