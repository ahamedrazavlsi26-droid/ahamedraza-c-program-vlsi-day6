#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n,*a;
    printf("Enter number of integers: "); scanf("%d",&n);
    if(n<=0) return puts("Invalid size."),1;
    a=calloc((size_t)n,sizeof *a);
    if(!a) return puts("Memory allocation failed."),1;
    puts("Values after calloc (initialized to zero):");
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    puts(""); free(a); return 0;
}
