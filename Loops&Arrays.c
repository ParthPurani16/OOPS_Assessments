#include <stdio.h>

int main()
{
    int a[7], i, total = 0;
    float avg;

    for(i=0; i<7; i++)
    {
        printf("Enter hours: ");
        scanf("%d",&a[i]);
        total = total + a[i];
    }

    avg = total / 7.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);

    if(avg < 3)
        printf("Study more! Average is low");

    return 0;
}


/* Explanation:-
Array stores 7 days study hours
Loop used to take input and calculate total
Average calculated using total / 7
If average is less than 3, warning message displaye */