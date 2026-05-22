#include "includes.h"

int check_argument(char* arg)
{
    int i;
    
    i = 0;
    while (arg[i] != '\0')
    {
        if (i % 2 == 0)
        {
            if (arg[i] < '1' || arg[i] > '4')
                return 0;
        }
        else
        {
            if (arg[i] != ' ')
            return 0;
        }
        i++;
    }
    if (i != 31)
        return 0;
    return 1;
}