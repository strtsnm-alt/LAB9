#include <stdio.h>

typedef struct{
    char name[50];
    int roll;
    char dept[10];
    float cgpa;
}Student;

void func(int i, Student *list){
    Student s;
    printf("Name : ");
    scanf("%s", s.name);
    getchar();
    printf("Roll : ");
    scanf("%d", &s.roll);
    getchar();
    printf("Department : ");
    scanf("%s", s.dept);
    getchar();
    printf("CGPA : ");
    scanf("%f", &s.cgpa);
    getchar();
    printf("\n");
    list[i]=s;

}

void main(){
    Student students[3];
    for (int i=0; i<3;i++){
        func(i, students);
    }
N
    for (int i=0;i<3;i++){
        printf("\n%d - %s - %.2f", students[i].roll, students[i].name, students[i].cgpa);
    }

}
