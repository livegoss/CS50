#include <stdio.h>
#include "cs50.h"
#include "string.h"

int main(void)
{
    // check if the string is in alphabetical order
    string text = get_string("input: ");
    for (int i = 0, n = strlen(text); i < n - 1; i++)
    {
        if (text[i] > text[i + 1])
        {
            printf("not in alphabetical order\n");
            return 1;
        }
    }
    printf("in alphabetical order\n");
    return 0;
}
