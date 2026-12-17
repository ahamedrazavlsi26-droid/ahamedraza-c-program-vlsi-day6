#include <stdio.h>
struct Student { char name[50]; float marks[5]; };
void calculate(struct Student *s,float *total,float *average) {
    *total=0;for(int i=0;i<5;i++)*total+=s->marks[i];*average=*total/5;
}
int main(void) {
    struct Student s;float total,average;
    printf("Enter student name: ");scanf("%49s",s.name);
    printf("Enter marks in five subjects: ");for(int i=0;i<5;i++)scanf("%f",&s.marks[i]);
    calculate(&s,&total,&average);
    printf("Name: %s\nTotal = %.2f\nAverage = %.2f\n",s.name,total,average);
    return 0;
}
