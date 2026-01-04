#include <stdio.h>
int main() {
    double balance, interestRate, charges, bonus, divisionFactor;

    printf("Enter the initial bank balance: ");
    scanf("%lf", &balance);

    printf("Enter the interest rate (as a percentage): ");
    scanf("%lf", &interestRate);
    balance += balance * (interestRate / 100);
    printf("Balance after applying interest: %.2lf\n", balance);

   
    printf("Enter the charges to be deducted: ");
    scanf("%lf", &charges);
    balance -= charges;
    printf("Balance after deducting charges: %.2lf\n", balance);

    printf("Enter the bonus to be added: ");
    scanf("%lf", &bonus);
    balance += bonus;
    printf("Balance after adding bonus: %.2lf\n", balance);

    printf("Enter the division factor: ");
    scanf("%lf", &divisionFactor);
    if (divisionFactor != 0) {
        balance /= divisionFactor;
        printf("Balance after division: %.2lf\n", balance);
    } else {
        printf("Division by zero is not allowed.\n");
    }

    return 0;
}