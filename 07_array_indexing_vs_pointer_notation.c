#include <stdio.h>
int main(void) {
    int a[5]={5,10,15,20,25}; int *p=a;
    puts("Index notation and pointer notation:");
    for(int i=0;i<5;i++) printf("a[%d] = %d, *(p+%d) = %d\n",i,a[i],i,*(p+i));
    return 0;
}
