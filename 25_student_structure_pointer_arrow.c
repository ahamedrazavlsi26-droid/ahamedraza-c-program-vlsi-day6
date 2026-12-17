#include <stdio.h>
struct Student { int roll; char name[50]; float marks; };
int main(void) {
    struct Student s; struct Student *p=&s;
    printf("Enter roll, name and marks: "); scanf("%d %49s %f",&p->roll,p->name,&p->marks);
    printf("Student Details\nRoll: %d\nName: %s\nMarks: %.2f\n",p->roll,p->name,p->marks);
    return 0;
}
