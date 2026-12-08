#include <unistd.h>

void	ft_putnbr(int nbr)
{
	char	c;

	if (nbr >= 10)
		ft_putnbr(nbr / 10);
	c = (nbr % 10) + '0';
	write(1, &c, 1);
}

void	ft_triangle_v2(int number)
{
	int	ligne;
	int	colonne;

	ligne = 0;
	while (ligne <= number)
	{
		colonne = 0;
		while (colonne <= ligne)
		{
			ft_putnbr(colonne);
			colonne++;
		}
		if (ligne < number)
			write(1, "\n", 1);
		ligne++;
	}
}


