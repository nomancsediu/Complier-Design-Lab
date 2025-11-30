#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, flag = 1;
    int len = strlen(s);
    if(s[0]!='a' || s[len-1]!='b')
        flag = 0;
    while(i<len-1)
    {
        if(s[i]!='a' && s[i]!='b')
        {
            flag = 0;
            break;
        }
        i++;
    }
    if (flag)
    {
        printf("Accepted");
    }
    else
    {
        printf("Not Accepted");
    }
}
