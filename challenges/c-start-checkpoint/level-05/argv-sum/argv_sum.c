#include <unistd.h>

int	ft_atoi(const char *nptr)
{
	unsigned int	i;
	int			sign;
	int			number;

	i = 0;
	sign = 1;
	number = 0;
	while ((nptr[i] >= '\t' && nptr[i] <= '\r') || (nptr[i] == ' '))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		number = (number * 10) + (nptr[i] - '0');
		i++;
	}
	return (sign * number);
}


void my_putchar(char c){
	write(1, &c, 1);
}
void put_nbr(int nb){
	if (nb < 0){
		nb *= -1;
		my_putchar('-');
	}
	if (nb >= 0 && nb <= 9)
		my_putchar(nb + '0');
	if (nb > 9)
	{
		put_nbr(nb / 10);
		put_nbr(nb % 10);
	}
}

int	main(int argc, char **argv)
{
	int sum; 
	int pos;

	sum = 0;
	pos = argc;
	if(argc == 0){
		my_putchar('0');
		return 0;
	}
	else 
	{
		while(pos-- > 0){
			sum += ft_atoi(argv[pos]);
		}
		put_nbr(sum);
		my_putchar('\n');	
	}	
}
