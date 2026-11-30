#include <stddef.h>

void reverse_int(int *a, size_t n)
{
    size_t i = 0;
    size_t j;

    if (n < 2)
        return;

    j = n - 1;
    while (i < j)
    {
        a[i] ^= a[j];
        a[j] ^= a[i];
        a[i] ^= a[j];
        i++;
        j--;
    }
}
