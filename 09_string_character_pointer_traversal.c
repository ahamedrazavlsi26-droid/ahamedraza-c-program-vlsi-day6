#include <stdio.h>
int main(void) {
    char s[200]; char *p=s;
    printf("Enter a string: "); scanf(" %199[^\n]",s);
    printf("Characters: ");
    while(*p!='\0'){printf("%c ",*p);p++;}
    puts(""); return 0;
}
