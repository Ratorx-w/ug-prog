#include <stdio.h>

int main(void)
{
    int number;

    number = 42;
    while (number <= 1337)
    {
        if (number % 2 == 0)
            printf("%d ", number);
        number++;
    }
    printf("\n");

    return (0);
}
