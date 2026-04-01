#include <stdio.h>

int main()
{
    int hours;

    printf("Enter your daily study hours: ");
    scanf("%d", &hours);

    if(hours >= 8)
    {
        printf("Excellent! You're highly productive today!");
    }
    else if(hours >= 5)
    {
        printf("Good job! Keep pushing a little more.");
    }
    else if(hours >= 2)
    {
        printf("You can do better. Stay focused!");
    }
    else
    {
        printf("Time to study! Don't be lazy.");
    }

    return 0;
}