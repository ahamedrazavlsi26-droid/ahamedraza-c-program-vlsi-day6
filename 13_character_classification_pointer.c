#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[300],*p; int v=0,c=0,d=0,sp=0,other=0;
    printf("Enter a string: "); scanf(" %299[^\n]",s);
    for(p=s;*p;p++){
        unsigned char ch=(unsigned char)*p;
        if(isalpha(ch)){char x=(char)tolower(ch);if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;else c++;}
        else if(isdigit(ch))d++; else if(isspace(ch))sp++; else other++;
    }
    printf("Vowels=%d Consonants=%d Digits=%d Spaces=%d Special=%d\n",v,c,d,sp,other);
    return 0;
}
