
void	ft_print(void)
{
	write(1, "Pas de bras pas de chocolat\n", 28);
}

void	ft_print_more(int number)
{
	while (number > 0)
	{
		ft_print();
		number--;
	}
}
