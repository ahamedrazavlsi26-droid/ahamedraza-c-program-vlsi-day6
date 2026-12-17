#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int main(void) {
    size_t capacity=500; char *s=malloc(capacity);
    if(!s) return puts("Memory allocation failed."),1;
    printf("Enter a string: ");
    if(!fgets(s,(int)capacity,stdin)){free(s);return 1;}
    s[strcspn(s,"\n")]='\0'; int v=0,c=0;
    for(char *p=s;*p;p++) if(isalpha((unsigned char)*p)){
        char x=(char)tolower((unsigned char)*p);
        if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;else c++;
    }
    printf("Vowels = %d\nConsonants = %d\n",v,c);
    free(s);return 0;
}
