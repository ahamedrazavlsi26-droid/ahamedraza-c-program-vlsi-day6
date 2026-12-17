#include <stdio.h>
#include <stddef.h>
int main(void) {
    int a[6]={2,4,6,8,10,12}; int *p=&a[1],*q=&a[5];
    printf("Pointer difference = %td elements\n",q-p);
    return 0;
}
