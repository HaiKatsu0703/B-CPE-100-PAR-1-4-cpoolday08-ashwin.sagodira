/*
** EPITECH PROJECT, 2020
** my_show_word_array
** File description:
** 
*/
#include <stddef.h>
/*
int my_putchar(char c)
{
    write(1, &c, 1);
}

int  my_putstr(char const *str)
{
    int i = 0;
    
    while(str[i] != '\0')
    {
        my_putchar(str[i]);
        i = i + 1;
    }
}
*/
int  my_show_word_array(char * const *tab)
{
    int i = 0;
    while (tab[i] != NULL)
    {
        my_putstr(tab[i]);
        my_putchar('\n');
        i++;
    }
    return 0;
}

/*
int  main()
{
    char *test_word_array [] = {"The", "Answer", "to", "the", "Great", "Question ...","Of", "Life ,", "the", "Universe", "and", "Everything ...", "Is...", "Forty -two,", 0};
    my_show_word_array(test_word_array);
}
*/        
