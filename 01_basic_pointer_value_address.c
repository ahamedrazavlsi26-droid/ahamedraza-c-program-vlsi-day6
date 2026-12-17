#include <stdio.h>
int main(void) {
    int value; int *ptr=&value;
    printf("Enter an integer: "); scanf("%d",&value);
    printf("Value = %d\nAddress = %p\nValue through pointer = %d\n",value,(void*)&value,*ptr);
    return 0;
}
