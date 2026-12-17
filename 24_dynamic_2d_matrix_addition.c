#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int r,c; int **a,**b,**sum;
    printf("Enter rows and columns: "); scanf("%d%d",&r,&c);
    if(r<=0||c<=0) return puts("Invalid dimensions."),1;
    a=malloc((size_t)r*sizeof *a); b=malloc((size_t)r*sizeof *b); sum=malloc((size_t)r*sizeof *sum);
    if(!a||!b||!sum) return puts("Memory allocation failed."),1;
    for(int i=0;i<r;i++){
        a[i]=malloc((size_t)c*sizeof **a); b[i]=malloc((size_t)c*sizeof **b); sum[i]=malloc((size_t)c*sizeof **sum);
        if(!a[i]||!b[i]||!sum[i]) return puts("Memory allocation failed."),1;
    }
    puts("Enter first matrix:");
    for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);
    puts("Enter second matrix:");
    for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&b[i][j]);
    puts("Sum matrix:");
    for(int i=0;i<r;i++){for(int j=0;j<c;j++){sum[i][j]=a[i][j]+b[i][j];printf("%d ",sum[i][j]);}puts("");}
    for(int i=0;i<r;i++){free(a[i]);free(b[i]);free(sum[i]);}
    free(a);free(b);free(sum);return 0;
}
