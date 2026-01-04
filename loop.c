#include <stdio.h>
int main()
{
    float price,Total_Bill=0;
    int item;
    for(item=1; item<=5; item++)
    {
        printf("enter price of item %d:",item);
        scanf("%f",&price);
        Total_Bill+=price;
    }
     printf("Total_Bill: %.2f",Total_Bill);
    return 0;
}