#include <stdio.h>
#include <stdlib.h>
struct Employee { int id; char name[50]; float salary; };
int main(void) {
    struct Employee *e=malloc(sizeof *e);
    if(!e) return puts("Memory allocation failed."),1;
    printf("Enter employee ID, name and salary: ");
    scanf("%d %49s %f",&e->id,e->name,&e->salary);
    printf("Enter revised salary: ");scanf("%f",&e->salary);
    printf("Employee Details\nID: %d\nName: %s\nUpdated salary: %.2f\n",e->id,e->name,e->salary);
    free(e);return 0;
}
