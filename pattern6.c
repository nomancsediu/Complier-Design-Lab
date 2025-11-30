#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, flag = 1;
    int len = strlen(s);
    if(len%2!=0)
        flag = 0;
    while(i<len)
    {
        if(!(s[i]=='a' && s[i+1]=='b'))
        {
            flag = 0;
            break;
        }
        i += 2;
    }

    if(flag)
    {
        printf("Accepted");
    }
    else
    {
        printf("Not Accepted");
    }
}
