#include <stdio.h>

int main()
{
    enum states { q0, q1, qf };
    char input[20];
    enum states curr_state = q0;
    int i = 0, flag = 0;
    char ch;

    printf("Enter a binary string: ");
    gets(input);

    ch = input[i];
    while (ch != '\0')
    {
        switch (curr_state)
        {
        case q0:
            if (ch == '0')
                curr_state = q1;
            else
                flag = 1;
            break;

        case q1:
            if (ch == '1')
                curr_state = qf;
            else
                flag = 1;
            break;

        case qf:
            if (ch == '0' || ch == '1')
                curr_state = qf;
            break;
        }

        if (flag)
            break;

        ch = input[++i];
    }

    if (curr_state == qf)
        printf("The string %s is accepted", input);
    else
        printf("The string %s is not accepted", input);

    printf("\nProgrammed by Roshan Yadav\tSec:B\tRoll_No:13/080");
    return 0;
}
