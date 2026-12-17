#include <stdio.h>
int main(void) {
    int i=25; float f=3.14f; char c='R'; void *ptr;
    ptr=&i; printf("Integer = %d\n",*(int*)ptr);
    ptr=&f; printf("Float = %.2f\n",*(float*)ptr);
    ptr=&c; printf("Character = %c\n",*(char*)ptr);
    return 0;
}
