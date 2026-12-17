#include <stdio.h>
int main(void) {
    int n,a[100],*p=a; long long sum=0;
    printf("Enter number of elements (1-100): "); scanf("%d",&n);
    if(n<1||n>100) return puts("Invalid size."),1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",p+i);
    for(int i=0;i<n;i++) sum+=*(p+i);
    printf("Sum = %lld\n",sum); return 0;
}
