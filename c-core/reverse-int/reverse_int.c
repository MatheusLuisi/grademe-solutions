#include <stddef.h>

void reverse_int(int *a, size_t n)
{
    size_t i = -1;
    size_t j = n;

    if (n < 2)
        return;
    while (++i < --j)
    {
        a[i] ^= a[j];
        a[j] ^= a[i];
        a[i] ^= a[j];
    }
}
