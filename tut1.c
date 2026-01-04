#include<stdio.h>
int main() {
   /* Write a C program to create a simple calculator using functions. The calculator must  perform the following operations using separate functions:  a. Addition, Subtraction, Multiplication, Division, Modulus  */
    int num1, num2, choice;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
    printf("Select operation:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulus\n");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
            printf("Result: %d\n", num1 + num2);
            break;
        case 2:
            printf("Result: %d\n", num1 - num2);
            break;
        case 3:
            printf("Result: %d\n", num1 * num2);
            break;
        case 4:
            if(num2 != 0)
                printf("Result: %d\n", num1 / num2);
            else
                printf("Error: Division by zero\n");
            break;
        case 5:
            if(num2 != 0)
                printf("Result: %d\n", num1 % num2);
            else
                printf("Error: Division by zero\n");
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}