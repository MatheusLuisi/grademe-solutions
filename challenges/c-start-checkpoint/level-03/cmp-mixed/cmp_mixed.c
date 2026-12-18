// Compare the numeric values of a and b.
// Return -1 if a is smaller, 0 if both mean the same number, 1 if a is larger.
int	cmp_mixed(int a, unsigned int b)
{
	long longa = a;
	long longb = b;
	if(longa < longb)
		return -1;
	else if(longa > longb)
		return 1;
	return 0;
}
