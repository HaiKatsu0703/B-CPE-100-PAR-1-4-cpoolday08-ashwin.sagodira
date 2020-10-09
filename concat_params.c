/*
** EPITECH PROJECT, 2020
** concat_params
** File description:
** Write a function that turns the command-line given arguments into a single string.
*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int my_putchar(char c)
{
    write(1, &c, 1);
}

int my_strlen(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}

int  my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
    {
        my_putchar(str[i]);
        i++;
    }
}

char *my_strcat(char *dest , char  const *src)
{
    size_t dest_len = strlen(dest);
    size_t i;

    for (i = 0 ; src[i] != '\0' ; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    return dest;
}

char *concat_params(int argc , char **argv)
{
    int nb = argc - 1;
    for (int i = 1; i < argc; i++)
    {
        nb += strlen(argv[i]);
    }
    char *dest = malloc(sizeof(char) * nb);
    {
        for (int i = 1; i < argc; i++)
    {
        dest = my_strcat(dest, argv[i]);
        dest = my_strcat(dest, "\n");        
    }
    return dest;
    }
        
}

int  main(int ac , char **av)
{
	my_putstr(concat_params(ac, av));
	return (EXIT_SUCCESS);
}    

