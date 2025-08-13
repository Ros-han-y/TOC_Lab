#include <stdio.h>
#include <string.h>

enum states
{
    q0, // start
    q1, // got first '/'
    q2, // got second '/'
    qf  // final accepting state
};

enum states delta(enum states, char);

int main()
{
    enum states curr_state = q0;
    char string[200], ch;
    int i = 0;

    printf("Enter a line of code: ");
    fgets(string, sizeof(string), stdin);

    ch = string[i];
    while (ch != '\0' && curr_state != qf)
    {
        curr_state = delta(curr_state, ch);
        ch = string[++i];
    }

    if (curr_state == q2)
        printf("The line is a single-line comment.\n");
    else
        printf("The line is NOT a single-line comment.\n");
    printf("Programeed by Roshan Yadav\tSec:B\tRoll_NO:13/080");
    return 0;
}

enum states delta(enum states s, char ch)
{
    switch (s)
    {
    case q0:
        if (ch == '/')
            return q1;
        else
            return q0;
    case q1:
        if (ch == '/')
            return q2;
        else
            return q0;
    case q2:
        return q2; // remain in comment until end
    case qf:
        return qf;
    default:
        return q0;
    }
}
