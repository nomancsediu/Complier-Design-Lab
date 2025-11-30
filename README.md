# Compiler Design: Regular Expression Patterns & C Programs

This project contains **15 important regular expression patterns** used in **Compiler Design** along with explanations, valid/invalid examples, and full **C code** for each pattern. All programs use **while loops** and print `Accepted` or `Not Accepted`.

---

## 1) Pattern: `a*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1;
    while(s[i]=='a') i++;
    if(s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 2) Pattern: `a+`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1;
    if(s[i]!='a') flag=0;
    while(s[i]=='a') i++;
    if(s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 3) Pattern: `ab*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1;
    if(s[i]!='a') flag=0;
    i++;
    while(s[i]=='b') i++;
    if(s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 4) Pattern: `ab+`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1;
    if(s[i]!='a') flag=0;
    i++;
    if(s[i]!='b') flag=0;
    while(s[i]=='b') i++;
    if(s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 5) Pattern: `a*b`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1, cntb=0;
    while(s[i]=='a') i++;
    if(s[i]=='b'){ cntb++; i++; }
    if(cntb!=1 || s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 6) Pattern: `(ab)*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1, len=strlen(s);
    if(len%2!=0) flag=0;
    while(i<len){
        if(!(s[i]=='a' && s[i+1]=='b')){ flag=0; break; }
        i+=2;
    }
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 7) Pattern: `a(a|b)*b`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int len=strlen(s), i=1, flag=1;
    if(s[0]!='a' || s[len-1]!='b') flag=0;
    while(i<len-1){
        if(s[i]!='a' && s[i]!='b'){ flag=0; break; }
        i++;
    }
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 8) Pattern: `a(a|b)+a`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int len=strlen(s), i=1, flag=1;
    if(len<2 || s[0]!='a' || s[len-1]!='a') flag=0;
    while(i<len-1){
        if(s[i]!='a' && s[i]!='b'){ flag=0; break; }
        i++;
    }
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 9) Pattern: `a*b*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, flag=1;
    while(s[i]=='a') i++;
    while(s[i]=='b') i++;
    if(s[i]!='\0') flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 10) Pattern: `(a|b)*abb`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int len=strlen(s), flag=1;
    if(len<3) flag=0;
    else if(!(s[len-3]=='a' && s[len-2]=='b' && s[len-1]=='b')) flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 11) Pattern: `a+b+a+`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, len=strlen(s), flag=1;
    if(s[i]!='a') flag=0;
    while(s[i]=='a') i++;
    if(s[i]!='b') flag=0;
    while(s[i]=='b') i++;
    if(i>=len || s[i]!='a') flag=0;
    while(s[i]=='a') i++;
    if(i!=len) flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 12) Pattern: `a*(ba+)*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, len=strlen(s), flag=1;
    while(s[i]=='a') i++;
    while(i<len){
        if(s[i]=='b'){
            i++;
            if(i>=len || s[i]!='a'){ flag=0; break; }
            while(s[i]=='a') i++;
        } else { flag=0; break; }
    }
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 13) Pattern: `(a|bb)*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, len=strlen(s), flag=1;
    while(i<len){
        if(s[i]=='a') i++;
        else if(s[i]=='b' && s[i+1]=='b') i+=2;
        else { flag=0; break; }
    }
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 14) Pattern: `a*b+a*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, len=strlen(s), flag=1, cntb=0;
    while(s[i]=='a') i++;
    while(s[i]=='b'){ i++; cntb++; }
    while(s[i]=='a') i++;
    if(i!=len || cntb<1) flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

## 15) Pattern: `a*ba*ba*`

```c
#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    scanf("%s", s);
    int i=0, len=strlen(s), flag=1, cntb=0;
    while(s[i]=='a') i++;
    if(s[i]=='b'){ cntb++; i++; } else flag=0;
    while(s[i]=='a') i++;
    if(s[i]=='b'){ cntb++; i++; } else flag=0;
    while(s[i]=='a') i++;
    if(i!=len || cntb!=2) flag=0;
    if(flag) printf("Accepted");
    else printf("Not Accepted");
}
```

---

✅ **All 15 regex patterns with full C programs are included in this single document.**
