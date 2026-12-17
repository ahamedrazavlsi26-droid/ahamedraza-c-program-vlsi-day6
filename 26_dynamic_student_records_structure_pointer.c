#include <stdio.h>
#include <stdlib.h>
struct Student { int roll; char name[50]; float marks; };
int main(void) {
    int n; struct Student *s;
    printf("Enter number of students: "); scanf("%d",&n);
    if(n<=0) return puts("Invalid count."),1;
    s=malloc((size_t)n*sizeof *s);
    if(!s) return puts("Memory allocation failed."),1;
    for(int i=0;i<n;i++){
        printf("Enter roll, name and marks for student %d: ",i+1);
        scanf("%d %49s %f",&(s+i)->roll,(s+i)->name,&(s+i)->marks);
    }
    puts("Student Records:");
    for(int i=0;i<n;i++) printf("%d %s %.2f\n",(s+i)->roll,(s+i)->name,(s+i)->marks);
    free(s);return 0;
}
