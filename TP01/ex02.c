#include <unistd.h>

int main(void)
{
    int number = 5;
    int i;

    i = 0;
    while (i < number)
    {
        write(1, "No More Game\n", 14);
        i++;
    }

    return (0);
}
