#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, len = strlen(s), flag = 1, cntb = 0;
    while (s[i] == 'a')
        i++;
    if (s[i] == 'b')
    {
        cntb++;
        i++;
    }
    else
        flag = 0;
    while (s[i] == 'a')
        i++;
    if (s[i] == 'b')
    {
        cntb++;
        i++;
    }
    else
        flag = 0;
    while (s[i] == 'a')
        i++;
    if (i != len || cntb != 2)
        flag = 0;
    if (flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}