void ft_print_even_odd(int start, int end)
{
    int number;
    int even_found;
    int odd_found;

    if (start > end)
        return;

    even_found = 0;
    odd_found = 0;

    /* Affichage des nombres pairs */
    number = start;
    while (1)
    {
        if (number % 2 == 0)
        {
            if (even_found == 0)
            {
                printf("Even : ");
                even_found = 1;
            }
            printf("%d", number);
        }

        if (number == end)
            break;
        number++;
    }

    if (even_found == 1)
        printf("\n");

    /* Affichage des nombres impairs */
    number = start;
    while (1)
    {
        if (number % 2 != 0)
        {
            if (odd_found == 0)
            {
                printf("Odd : ");
                odd_found = 1;
            }
            printf("%d", number);
        }

        if (number == end)
            break;
        number++;
    }

    if (odd_found == 1)
        printf("\n");
}

