#include <stdio.h>
#include <string.h>
int main()
{

    char s[1001];
    char t[1001];

    scanf("%s %s", &s, &t);

    int s_le = strlen(s);
    int t_le = strlen(t);

    printf("%d %d\n", s_le, t_le);
    printf("%s %s", s, t);

    return 0;
}