#include <stdio.h>
#include <string.h>

enum states
{
    q0, // start
    q1, // got '/'
    q2, // got '/*' -> inside comment
    q3, // got '*' inside comment
    qf  // final accepting state
};

enum states delta(enum states, char);

int main()
{
    enum states curr_state = q0;
    char string[500], ch;
    int i = 0;

    printf("Enter a string: ");
    fgets(string, sizeof(string), stdin);

    ch = string[i];
    while (ch != '\0' && curr_state != qf)
    {
        curr_state = delta(curr_state, ch);
        ch = string[++i];
    }

    if (curr_state == qf)
        printf("The string is a valid multi-line comment.\n");
    else
        printf("The string is NOT a valid multi-line comment.\n");
    printf("Programmed by Roshan Yadav\tsec:B\tRoll_NO:13/080\n");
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
        if (ch == '*')
            return q2;
        else
            return q0;
    case q2:
        if (ch == '*')
            return q3;
        else
            return q2;
    case q3:
        if (ch == '/')
            return qf; // end of comment
        else if (ch == '*')
            return q3; // still possible end
        else
            return q2; // go back inside comment
    case qf:
        return qf;
    default:
        return q0;
    }
}
