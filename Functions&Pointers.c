#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int h1 = 3, h2 = 5;

    printf("Before swap: %d %d\n", h1, h2);

    swap(&h1, &h2);

    printf("After swap: %d %d", h1, h2);

    return 0;
}