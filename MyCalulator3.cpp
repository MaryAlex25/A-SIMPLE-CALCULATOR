#include <stdio.h>
int main() {

    double num1, num2, result;
    char operand;
    int continueChoice;
    // A Do-while loop
    do {
        //For displaying operation otions
        printf("Select an operation (+, -, *, /): ");
        scanf(" %c", &operand);  // Takes the user operation choice
        // Takes two numbers as input from the user
        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);
        // Switch statement for handling the user operation choice
        switch (operand) {
            case '+':
                result = num1 + num2;  // Addition
                break;
            case '-':
                result = num1 - num2;  // Subtraction
                break;
            case '*':
                result = num1 * num2;  // Multiplication
                break;
            case '/':
                if (num2 != 0) {
                    result = num1 / num2;  // Division and check for zero division
                } else {
                    printf("Math Error: Cannot divide by zero.\n");
                    continue;  // Skip to the next iteration of the loop
                }
                break;
            default:
                printf("Invalid operator!\n");
                continue;  // Skip to the next iteration if invalid operator is entered
        }
        // Display the result of the operation
        printf("%.2lf %c %.2lf = %.2lf", num1, operand, num2, result);
        // Ask the user if they want to perform another calculation
        printf("\nDo you want to perform another calculation?");
        printf("\nIf YES Press 1, If NO Press 0:");
        scanf(" %d", &continueChoice);  // Read user input to continue or exit
    } while (continueChoice == 1);  // Continue if user chooses 'y'
    printf("Thank you for using the calculator. Goodbye!\n");  // Exit message
    return 0;
}
