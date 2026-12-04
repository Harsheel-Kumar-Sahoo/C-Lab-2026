#include <stdio.h>

struct student {
    int roll;
    char name[30];
    int marks;
};

int main()
{
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "w");
    if (fp == NULL) {
        printf("Cannot create file\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s.roll);
        printf("Name: ");
        scanf("%s", s.name);
        printf("Total marks: ");
        scanf("%d", &s.marks);
        fprintf(fp, "%d %s %d\n", s.roll, s.name, s.marks);
    }

    fclose(fp);
    printf("\nDetails stored in file\n");
    return 0;
}