#include <stdio.h>
#include <string.h>

char str[100];

int main()
{
    int i, j, len;
    char found;

    printf("Enter a binary string: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0; i < len; i++)
    {
        if (str[i] == '0')
        {                 // Find an unmarked 0
            str[i] = 'X'; // Mark it

            // Find first unmarked 1 to match
            found = 0;
            for (j = i + 1; j < len; j++)
            {
                if (str[j] == '1')
                {
                    str[j] = 'Y'; // Mark matching 1
                    found = 1;
                    break;
                }
            }

            if (!found)
            { // No 1 found to match this 0
                printf("The string is NOT accepted\n");
                printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080");
                return 0;
            }
        }
    }

    // Check if any unmarked 1 remains
    for (i = 0; i < len; i++)
    {
        if (str[i] == '1')
        {
            printf("The string is NOT accepted\n");
            printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080");
            return 0;
        }
    }

    printf("The string is accepted (equal number of 0s followed by 1s)\n");

printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080");
    return 0;
}
