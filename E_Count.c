#include <stdio.h>
int main()
{

    char s[1000001];
    scanf("%s", &s);

    int count = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {

        count += s[i] - '0';
    }

    printf("%d", count);
    return 0;
}