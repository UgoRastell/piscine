#include <unistd.h>

void ft_print_alphabet(void)
{

    char alphabet[] = "abcdefghijkmnlopqrstuvwxyz";

    write(1, alphabet, 26);
}




