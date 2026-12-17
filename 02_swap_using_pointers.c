#include <stdio.h>
void swap(int *a,int *b){int t=*a;*a=*b;*b=t;}
int main(void) {
    int a,b; printf("Enter two numbers: "); scanf("%d%d",&a,&b);
    swap(&a,&b); printf("After swapping: a = %d, b = %d\n",a,b);
    return 0;
}
