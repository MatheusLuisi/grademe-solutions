#include <unistd.h>
void my_putchar(char c){
	write(1, &c, 1);
}

void quick_putnbr(int i){
	if (i >= 0 && i <= 9)
		my_putchar(i+ '0');
	if (i > 9)
	{
		quick_putnbr(i / 10);
		quick_putnbr(i % 10);
	}
}

int	main(void)
{
	int i = 1;
	while(i <= 100){
		if(i % 3 == 0 && i % 5 == 0)
			write(1 , "FizzBuzz\n", 9);
		else if(i % 3 == 0)
			write(1, "Fizz\n", 5);
		else if(i % 5 == 0)
			write(1, "Buzz\n", 5);
		else{
			quick_putnbr(i);
			my_putchar('\n');
		}
		i++;
	}
	return 0;
}
