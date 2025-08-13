#include <stdio.h>
#include <string.h>

enum states
{
    q0, // start state
    q1, // got '0'
    q2, // got '01'
    qf  // got '010'
};

enum states delta(enum states, char);

int main()
{
    enum states curr_state = q0;
    char string[100], ch;
    int i = 0;

    printf("Enter a String: ");
    fgets(string, sizeof(string), stdin);

    // remove newline if present
    string[strcspn(string, "\n")] = '\0';

    ch = string[i];
    while (ch != '\0')
    {
        curr_state = delta(curr_state, ch);
        ch = string[++i];
    }

    if (curr_state == qf)
        printf("The string \"%s\" is valid (contains 010)\n", string);
    else
        printf("The string \"%s\" is not valid (does not contain 010)\n", string);

    printf("Programmed by Roshan Yadav\tsec:B\tRoll_NO:13/080\n");
    return 0;
}

enum states delta(enum states s, char ch)
{
    switch (s)
    {
    case q0:
        if (ch == '0')
            return q1;
        else
            return q0;
    case q1:
        if (ch == '1')
            return q2;
        else if (ch == '0')
            return q1; // stay if consecutive 0's
        else
            return q0;
    case q2:
        if (ch == '0')
            return qf; // found 010
        else
            return q0; // reset if not '0'
    case qf:
        return qf; // once accepted, stay accepted
    default:
        return q0;
    }
}
