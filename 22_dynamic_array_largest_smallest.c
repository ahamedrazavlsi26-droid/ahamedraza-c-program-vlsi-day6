#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n,*a;
    printf("Enter number of elements: "); scanf("%d",&n);
    if(n<=0) return puts("Invalid size."),1;
    a=malloc((size_t)n*sizeof *a);
    if(!a) return puts("Memory allocation failed."),1;
    printf("Enter elements: ");for(int i=0;i<n;i++)scanf("%d",&a[i]);
    int max=a[0],min=a[0];
    for(int i=1;i<n;i++){if(a[i]>max)max=a[i];if(a[i]<min)min=a[i];}
    printf("Largest = %d\nSmallest = %d\n",max,min);
    free(a);return 0;
}
