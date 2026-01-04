#include<stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num>10 && num<50){
        printf("The number %d is greater than 10 and less than 50.\n",num);
    }
    else{
        printf("The number %d is not in the range of greater than 10 and less than 50.\n",num);
    }
    return 0;
}