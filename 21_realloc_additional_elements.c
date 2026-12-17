#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n,m,*a,*temp;
    printf("Enter initial count and additional count: "); scanf("%d%d",&n,&m);
    if(n<=0||m<0) return puts("Invalid sizes."),1;
    a=malloc((size_t)n*sizeof *a);
    if(!a) return puts("Memory allocation failed."),1;
    printf("Enter %d initial elements: ",n); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    temp=realloc(a,(size_t)(n+m)*sizeof *a);
    if(!temp){free(a);return puts("Memory reallocation failed."),1;}
    a=temp;
    if(m>0){printf("Enter %d additional elements: ",m);for(int i=n;i<n+m;i++)scanf("%d",&a[i]);}
    printf("All elements: ");for(int i=0;i<n+m;i++)printf("%d ",a[i]);
    puts("");free(a);return 0;
}
