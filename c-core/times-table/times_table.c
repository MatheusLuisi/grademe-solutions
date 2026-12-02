#include <unistd.h>

void my_putchar(char c)
{
	write(1, &c, 1);
}

void	my_putnbr(int n)
{
	long int	nb;

	nb = n;
	if (nb >= 0 && nb <= 9)
		my_putchar(nb + '0');
	if (nb > 9)
	{
		my_putnbr(nb / 10);
		my_putnbr(nb % 10);
	}
}

void print_table(int n)
{
	int times = 1;
	while(times <= 9){
		my_putnbr(times);
		write(1, " x ", 3);
		my_putnbr(n);
		write(1, " = ", 3);
		my_putnbr(n * times);
		my_putchar('\n');
		times++;
	}
}

int	main(int argc, char **argv)
{
	int n;
	int i;

	if(argc != 2){
		write(1, "wrong number of arguments\n", 26);
		return (0);
	}
	n = 0;
	i = 0;
	while(argv[1][i]){
		n = n * 10 + (argv[1][i] - '0');
		i++;  
	}
	print_table(n);
}
