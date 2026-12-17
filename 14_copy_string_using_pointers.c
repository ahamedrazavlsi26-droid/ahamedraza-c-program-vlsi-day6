#include <stdio.h>
int main(void) {
    char source[200],destination[200]; char *s=source,*d=destination;
    printf("Enter a string: "); scanf(" %199[^\n]",source);
    while((*d++=*s++)!='\0') {}
    printf("Copied string = %s\n",destination); return 0;
}
