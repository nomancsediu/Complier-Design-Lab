#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s", s);
    int i = 0, flag = 1;
    int cnt = 0;

    while(s[i]=='a')
        i++;
    if(s[i]=='b')
        cnt++;
        i++;
    if(s[i]!='\0' || cnt!=1)
        flag = 0;
    if(flag)
        printf("Accepted");
    else
        printf("Not Accepted");
}
