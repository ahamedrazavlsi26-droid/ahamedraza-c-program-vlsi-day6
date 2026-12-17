#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) {
    char s[200],*left,*right; int palindrome=1;
    printf("Enter a string: "); scanf(" %199[^\n]",s);
    left=s; right=s+strlen(s);
    if(right>s) right--;
    while(left<right){
        if(tolower((unsigned char)*left)!=tolower((unsigned char)*right)){palindrome=0;break;}
        left++;right--;
    }
    puts(palindrome?"Palindrome string":"Not a palindrome string"); return 0;
}
