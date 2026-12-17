#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200],*left,*right;
    printf("Enter a string: "); scanf(" %199[^\n]",s);
    left=s; right=s+strlen(s);
    if(right>s) right--;
    while(left<right){char t=*left;*left=*right;*right=t;left++;right--;}
    printf("Reversed string = %s\n",s); return 0;
}
