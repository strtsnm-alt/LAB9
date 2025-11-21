#include <stdio.h>

typedef struct{
    char name[50];
    int ID;
    int basicSalary;
    int hra;
    int da;
    int grossSalary;
}Employee;

void calculateGross(Employee *e, int n){
    for (int i=0;i<n;i++){
        e[i].grossSalary=e[i].basicSalary+e[i].hra+e[i].da;
    }

}

void main(){
    int n;
    printf("Enter number of employees : ");
    scanf("%d", &n);
    getchar();
    Employee list[n];
    for (int i=0;i<n;i++){
        printf("Employee %d\n", i+1);
        printf("ID : ");
        scanf("%d", &list[i].ID);
        getchar();

        printf("Name : ");
        scanf("%s", list[i].name);
        getchar();

        printf("Basic : ");
        scanf("%d", &list[i].basicSalary);
        getchar();

        printf("HRA : ");
        scanf("%d", &list[i].hra);
        getchar();

        printf("DA : ");
        scanf("%d", &list[i].da);
        getchar();

    }
    printf("ID   NAME   Gross Salary");
    calculateGross(list, n);
    for (int i=0;i<n;i++){
        printf("\n%d %s %d", list[i].ID, list[i].name, list[i].grossSalary);
    }

}
