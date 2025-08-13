#include <stdio.h>
#include <string.h>

char input[100];
char stack[100];
int top = -1;

// Push to stack
void push(char c) {
    stack[++top] = c;
}

// Pop from stack
char pop() {
    if (top == -1) return '\0';
    return stack[top--];
}

// Check if stack is empty
int isEmpty() {
    return top == -1;
}

int main() {
    int i;
    char ch;

    printf("Enter a binary string: ");
    scanf("%s", input);

    for (i = 0; i < strlen(input); i++) {
        ch = input[i];
        if (ch == '0') {
            // If stack top is '1', pop it
            if (top != -1 && stack[top] == '1')
                pop();
            else
                push('0');
        }
        else if (ch == '1') {
            // If stack top is '0', pop it
            if (top != -1 && stack[top] == '0')
                pop();
            else
                push('1');
        }
        else {
            printf("Invalid character! Only 0 and 1 allowed.\n");
            return 0;
        }
    }

    if (isEmpty())
        printf("The string \"%s\" is accepted (equal number of 0s and 1s)\n", input);
    else
        printf("The string \"%s\" is NOT accepted\n", input);

    printf("Programmed by Roshan Yadav\tSec:B\tRoll_NO:13/080\n");

    return 0;
}
