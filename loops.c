#include <stdio.h>
int main()
{
    float units,Total_Bill=0;
    int day;
    for(day=1; day<=7; day++)
    {
        printf("Enter units used on day %d:",day);
        scanf("%f",&units);
        Total_Bill+=units;
    }
     printf("\n Total electricity used in a week: %.2f",Total_Bill);
    return 0;
}