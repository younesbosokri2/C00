#include <unistd.h>
void ft_putchar(char c)
{
	write(1, &c, 1);
}
void ft_putnbr(int nb)
{
	if(nb == -2147483647)
	{
		write(1, "-2", 2);
		nb = 147483647;
	}
	if(nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	int div = 1;
	while(nb / div >= 10)
	{
		div = div * 10;
	}
	while(div > 0)
	{
		ft_putchar(nb / div + '0');
		nb = nb % div;
		div = div / 10;
	}
	
}
int main ()
{
	ft_putnbr(-42);
}
