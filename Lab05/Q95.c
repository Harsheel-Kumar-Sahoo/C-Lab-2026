#include <stdio.h>

struct employee {
    int empno;
    char name[30];
    float basic_pay;
};

int main(){
    struct employee employ[50];
    struct employee *ptr;
    int n;
    
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    ptr = employ;

    // read
    for (int i = 0; i < n; i++, ptr++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee number: ");
        scanf("%d", &ptr->empno);
        // scanf("%d", &((*ptr).empno));
        printf("Employee name: ");
        scanf(" %[^\n]", ptr->name);
        printf("Basic pay: ");
        scanf("%f", &ptr->basic_pay);
    }

    ptr = employ;
    // print
    printf("Details of all employees");
    for (int i = 0; i < n; i++, ptr++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Name: %s \n", ptr->name);
        printf("Number: %d \n", ptr->empno);
        printf("Basic pay: %f \n", ptr->basic_pay);
    }
    return 0;
}