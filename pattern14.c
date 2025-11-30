#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, len = strlen(s), flag = 1, cntb = 0;
    while (s[i] == 'a')
        i++;
    while (s[i] == 'b')
    {
        i++;
        cntb++;
    }
    while (s[i] == 'a')
        i++;
    if (i != len || cntb < 1)
        flag = 0;
    if (flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}