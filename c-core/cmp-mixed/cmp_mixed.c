int	cmp_mixed(int a, unsigned int b)
{
	if((long)a < (long)b)
		return -1;
	if((long)a > (long)b)
		return 1;
	return 0;
}
