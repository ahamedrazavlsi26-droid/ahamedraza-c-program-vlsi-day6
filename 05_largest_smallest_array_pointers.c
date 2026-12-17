#include <stdio.h>
int main(void) {
    int n,a[100],*p=a;
    printf("Enter number of elements (1-100): "); scanf("%d",&n);
    if(n<1||n>100) return puts("Invalid size."),1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",p+i);
    int largest=*p,smallest=*p;
    for(int i=1;i<n;i++){if(*(p+i)>largest)largest=*(p+i);if(*(p+i)<smallest)smallest=*(p+i);}
    printf("Largest = %d\nSmallest = %d\n",largest,smallest); return 0;
}
