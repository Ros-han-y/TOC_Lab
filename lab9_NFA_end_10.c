#include <stdio.h>

int main()
{
    enum states { q0, q1, qf };
    char input[20];
    enum states curr_state = q0;
    int i = 0;
    char ch;

    printf("Enter a binary string: ");
    scanf("%s", input);

    ch = input[i];
    while (ch != '\0')
    {
        switch (curr_state)
        {
        case q0:
            if (ch == '1')
                curr_state = q1;
            else
                curr_state = q0;
            break;

        case q1:
            if (ch == '0')
                curr_state = qf;  // found "10"
            else
                curr_state = q1;  // stay if another '1'
            break;

        case qf:
            if (ch == '1')
                curr_state = q1;  // may start new ending
            else
                curr_state = q0;
            break;
        }
        ch = input[++i];
    }

    if (curr_state == qf)
        printf("The string %s is accepted (ends with 10)", input);
    else
        printf("The string %s is not accepted", input);

    printf("\nProgrammed by Roshan Yadav\tSec:B\tRoll_No:13/080");
    return 0;
}
