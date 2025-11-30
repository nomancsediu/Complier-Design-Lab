#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, len = strlen(s), flag = 1;
    while (s[i] == 'a')
        i++;
    while (i < len)
    {
        if (s[i] == 'b')
        {
            i++;
            if (i >= len || s[i] != 'a')
            {
                flag = 0;
                break;
            }
            while (s[i] == 'a')
                i++;
        }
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