#include <stdio.h>

int main() {
    int units;
    float rate, bill, finalBill;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    if (units <= 100) {
        rate = 23;
    }
    else if (units > 100 && units <= 200) {
        rate = 24;
    }
    else {  
        rate = 25;
    }
    bill = units * rate;
    if (bill > 1000) {
        bill = bill + (bill * 0.10);  // 10% surcharge
    }
    printf("Total Electricity Bill = ₹%.2f\n", bill);

    return 0;
}
