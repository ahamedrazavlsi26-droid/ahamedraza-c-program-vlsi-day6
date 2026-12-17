#include <stdio.h>
int main(void) {
    char *cities[5]={"Chennai","Cuddalore","Puducherry","Coimbatore","Madurai"};
    puts("Five city names:");
    for(int i=0;i<5;i++) printf("%s\n",cities[i]);
    return 0;
}
