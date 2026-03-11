#include <unistd.h>
#include "my.h"

void my_putstr(char const *str)
{
    write(1, str, my_strlen(str));
}

void my_puterr(char const *str)
{
    write(2, str, my_strlen(str));
}
