#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n,*a; long long sum=0;
    printf("Enter number of integers: "); scanf("%d",&n);
    if(n<=0) return puts("Invalid size."),1;
    a=malloc((size_t)n*sizeof *a);
    if(!a) return puts("Memory allocation failed."),1;
    printf("Enter %d integers: ",n);
    for(int i=0;i<n;i++){scanf("%d",&a[i]);sum+=a[i];}
    printf("Sum = %lld\nAverage = %.2f\n",sum,(double)sum/n);
    free(a); return 0;
}
