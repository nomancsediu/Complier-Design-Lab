#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, len = strlen(s), flag = 1;
    while (i < len)
    {
        if (s[i] == 'a')
            i++;
        else if (s[i] == 'b' && s[i + 1] == 'b')
            i += 2;
        else
        {
            flag = 0;
            break;
        }
    }
    if (flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}