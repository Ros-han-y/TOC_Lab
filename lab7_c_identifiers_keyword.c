#include <stdio.h>
#include <string.h>
#include <ctype.h>

// List of C keywords
const char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do", "double",
    "else", "enum", "extern", "float", "for", "goto", "if", "inline", "int", "long",
    "register", "restrict", "return", "short", "signed", "sizeof", "static", "struct",
    "switch", "typedef", "union", "unsigned", "void", "volatile", "while", "_Bool",
    "_Complex", "_Imaginary"};
int keywordCount = sizeof(keywords) / sizeof(keywords[0]);

// Function to check if string is a C keyword
int isKeyword(const char *str)
{
    for (int i = 0; i < keywordCount; i++)
    {
        if (strcmp(str, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

// Function to check if string is a valid identifier
int isValidIdentifier(const char *str)
{
    if (!isalpha(str[0]) && str[0] != '_') // must start with letter or underscore
        return 0;

    for (int i = 1; str[i] != '\0'; i++)
    {
        if (!isalnum(str[i]) && str[i] != '_') // rest can have letters, digits, _
            return 0;
    }
    return 1;
}

int main()
{
    char str[50];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // remove newline

    if (isKeyword(str))
    {
        printf("\"%s\" is a C keyword.\n", str);
    }
    else if (isValidIdentifier(str))
    {
        printf("\"%s\" is a valid C identifier.\n", str);
    }
    else
    {
        printf("\"%s\" is NOT a valid C identifier.\n", str);
    }
    printf("Programmed by Roshan Yadav\tsec:B\tRoll_NO:13/080\n");
    return 0;
}
