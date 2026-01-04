#include <stdio.h>
int main() {
    int num1, num2, temp;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    printf("Before swapping: num1 = %d, num2 = %d\n", num1, num2);
    temp = num1;  
    num1 = num2;   
    num2 = temp;   
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);
    return 0;
}
/*Write a C program that uses a user-defined function to swap two numbers using call by 
reference. The function should take the addresses of the variables as parameters and 
modify their values*/
#include <stdio.h>

void swap(int *a, int *b) {
    int temp;
    temp = *a;  
    *a = *b;    
    *b = temp;  
}
int main() {
    int num1, num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    printf("Before swapping: num1 = %d, num2 = %d\n", num1, num2);
    swap(&num1, &num2); 
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);
    return 0;
}
