#include <stdio.h>
int main(void) {
    int n,a[100]; printf("Enter number of elements (1-100): "); scanf("%d",&n);
    if(n<1||n>100) return puts("Invalid size."),1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    int *left=a,*right=a+n-1;
    while(left<right){int t=*left;*left=*right;*right=t;left++;right--;}
    printf("Reversed array: "); for(int i=0;i<n;i++) printf("%d ",a[i]);
    puts(""); return 0;
}
