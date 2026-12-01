#include <stdio.h>

int main()
{
    float percentage;

    printf("Enter percentage of marks: ");
    scanf("%f", &percentage);

    if (percentage < 40)
        printf("Failed");

    else if (percentage < 60)
        printf("Second Class");

    else if (percentage < 70)
        printf("First Class");

    else
        printf("Distinction");

    return 0;
}