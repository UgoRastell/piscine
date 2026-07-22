#include <unistd.h>

void ft_print_numbers(void)
{
    char number[] = "0123456789";

    write(1, number, 10);
}

