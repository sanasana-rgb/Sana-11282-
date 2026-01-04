#include <stdio.h>
int main()
{
    float distance, total = 0.0;
    for (int day = 1; day <= 30; day++)
    {
        printf("Enter distance walked on day %d (km): ", day);
        scanf("%f", &distance);
        total += distance; 
    }
    printf("\nTotal distance walked = %.2f km\n", total);
    return 0;
}
