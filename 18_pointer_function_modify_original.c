#include <stdio.h>
void modify(int *p){*p=*p+10;}
int main(void) {
    int n; printf("Enter an integer: "); scanf("%d",&n);
    modify(&n); printf("Modified value = %d\n",n);
    return 0;
}
