#include <stdio.h>
int main(void) {
    int value; int *p=&value; int **pp=&p;
    printf("Enter an integer: "); scanf("%d",&value);
    printf("Value using double pointer = %d\n",**pp);
    return 0;
}
