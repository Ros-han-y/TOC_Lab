#include <stdio.h>
#include <string.h>

char input[20];
int len;
int flag;

void s(int i) // Check for '0' after "01"
{
    if (i < len && input[i] == '0') // Final '0' in "010"
    {
        flag = 1; // Substring found
    }
}

void r(int i) // Check for '1' after initial '0'
{
    if (i < len)
    {
        if (input[i] == '1')
        {
            ++i;
            s(i);
        }
    }
}

void q(int i) // Check for initial '0'
{
    if (i < len)
    {
        if (input[i] == '0')
        {
            ++i;
            r(i);
        }
    }
}

void p(int i) // Scan the string from position i
{
    if (flag) // If substring already found, stop
        return;

    if (i >= len) // End of string
        return;

    q(i);     // Check substring starting at i
    p(i + 1); // Continue scanning from next position
}

int main()
{
    printf("Enter Your String: ");
    gets(input);
    len = strlen(input);
    flag = 0;
    p(0);

    if (flag == 1)
        printf("The string \"%s\" is accepted\n", input);
    else
        printf("The string \"%s\" is not accepted\n", input);

    printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080\n");
    return 0;
}
