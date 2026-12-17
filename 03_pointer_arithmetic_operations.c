#include <stdio.h>
int main(void) {
    int a[5]={10,20,30,40,50}; int *p=a;
    printf("Initial *p = %d\n",*p);
    printf("Addition: *(p+2) = %d\n",*(p+2));
    printf("Subtraction: *(p+1) = %d\n",*(p+1));
    p++; printf("After increment, *p = %d\n",*p);
    p--; printf("After decrement, *p = %d\n",*p);
    return 0;
}
