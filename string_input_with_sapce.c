#include <stdio.h>
#include <string.h>
int main()
{

    char s[40];
    fgets(s, 39, stdin); //fgets input string with enter 
    gets(s); //gets input just string but acully fgets for the best.
    printf("%s", s);

    return 0;
}