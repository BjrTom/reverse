#include "my.h"

/*
** Copies src into dest, with its final '\0'.
** dest must be large enough to hold src. Returns dest.
*/
char *my_strcpy(char *dest, char const *src)
{
    int i = 0;

    for (; src[i] != '\0'; i++)
        dest[i] = src[i];
    dest[i] = '\0';
    return dest;
}
