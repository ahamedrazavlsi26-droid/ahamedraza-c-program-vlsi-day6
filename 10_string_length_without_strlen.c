#include <stdio.h>
int main(void) {
    char s[200],*p; int length=0;
    printf("Enter a string: "); scanf(" %199[^\n]",s);
    for(p=s;*p!='\0';p++) length++;
    printf("Length = %d\n",length); return 0;
}
