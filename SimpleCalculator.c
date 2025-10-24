#include <stdio.h>

int main() {
    int choice;
    double num1, num2, result;
    while (1) {
        printf("\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exit\nEnter your choice: ");
        scanf("%d", &choice);
        if (choice == 5) break;
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);
        switch (choice) {
            case 1: result = num1 + num2; break;
            case 2: result = num1 - num2; break;
            case 3: result = num1 * num2; break;
            case 4: result = num2 != 0 ? num1 / num2 : 0; break;
            default: printf("Invalid choice\n"); continue;
        }
        printf("Result: %.2lf\n", result);
    }
    return 0;
}

