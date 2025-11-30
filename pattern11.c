#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, len = strlen(s), flag = 1;
    if (s[i] != 'a')
        flag = 0;
    while (s[i] == 'a')
        i++;
    if (s[i] != 'b')
        flag = 0;
    while (s[i] == 'b')
        i++;
    if (i >= len || s[i] != 'a')
        flag = 0;
    while (s[i] == 'a')
        i++;
    if (i != len)
        flag = 0;
    if (flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}