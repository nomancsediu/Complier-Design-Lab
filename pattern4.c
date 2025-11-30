#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, flag = 1;
    while(s[i]=='a')
        i++;
    if(s[i]!='b')
        flag = 0;
    while(s[i]=='b')
        i++;
    if(s[i]!='\0')
        flag = 0;
    if(flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}
