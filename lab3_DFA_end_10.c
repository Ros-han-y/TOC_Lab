#include <stdio.h>
enum states
{
    q0,
    q1,
    qf
};
enum states delta(enum states, char);
int main()
{
    char input[20];
    enum states curr_state = q0;
    int i = 0;
    printf("Enter a binary string: ");
    gets(input);
    char ch = input[i];
    while (ch != '\0')
    {
        curr_state = delta(curr_state, ch);
        ch = input[++i];
    }
    if (curr_state == qf)
        printf("The string \"%s\" is accepted (ends with 10)\n", input);
    else
        printf("The string \"%s\" is not accepted\n", input);
    printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080\n");
    return 0;
}

// Transition Function
enum states delta(enum states s, char ch)
{
    enum states curr_state;
    switch (s)
    {
    case q0:
        if (ch == '1')
            curr_state = q1;
        else
            curr_state = q0;  // still haven't seen 1 yet
        break;
    case q1:
        if (ch == '0')
            curr_state = qf;  // ends with 10
        else
            curr_state = q1;  // last was 1, now another 1
        break;
    case qf:
        if (ch == '1')
            curr_state = q1;  // last two now may become 10 later
        else
            curr_state = q0;  // last read 0, need new 1 for 10
        break;
    }
    return curr_state;
}
