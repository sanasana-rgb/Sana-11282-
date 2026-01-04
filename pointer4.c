#include <stdio.h>
void factorial(int n, int *result)
{
    *result = 1; 
    for (int i = 1; i <= n; i++)
    {
        *result *= i; 
    }
}
int main(){
int num,fact;
printf("Enter a number: ");
scanf("%d",&num);
if(num<0){
    printf("Factorial is not defined for negative numbers.\n");
}
else{
    factorial(num,&fact);
    printf("Factorial of %d is %d\n",num,fact);
}   
return 0;
}