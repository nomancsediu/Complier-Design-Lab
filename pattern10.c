#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, flag = 1;

    int len = strlen(s);
    if(len<3)
        flag = 0;
    
    else if(!(s[len-3]=='a' &&s[len-2]=='b' && s[len-1]=='b'))
        flag = 0;
    if(flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}
