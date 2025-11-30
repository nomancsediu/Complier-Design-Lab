#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    char w[100];
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';
    fgets(w, 100, stdin);
    w[strcspn(w, "\n")] = '\0';

    char *token = strtok(s, " ");
    while(token!=NULL)
    {
        printf("%s\n", token);
        token = strtok(NULL, " ");
    }
}