#include <stdio.h>

int main(void)
{
    int number;
    int i;
    int sum;

    number = 8;
    i = 1;
    sum = 0;

    while (i <= number)
    {
        sum += i;
        i++;
    }

    printf("%d\n", sum);

    return (0);
}
