#include <unistd.h>

void ft_print_reverse_alphabet(void)
{

    char alphabet[] = "zyxwvutsrqpolnmkjihgfedcba";

    write(1, alphabet, 26);
}



