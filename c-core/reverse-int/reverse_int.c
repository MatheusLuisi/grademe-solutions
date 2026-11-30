#include <stddef.h>

void	reverse_int(int *a, size_t n)
{
	int i = 0;
	int j = n;
	int tmp;
	while(j-- > i)
	{
		tmp = a[i];
		a[i] = a[j];
		a[j] = tmp;
		i++;
	}		
}
