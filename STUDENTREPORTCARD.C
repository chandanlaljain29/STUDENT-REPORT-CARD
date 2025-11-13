#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks1, marks2, marks3;
    float total, average;
};

int main() {
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter marks in 3 subjects: ");
        scanf("%f %f %f", &s[i].marks1, &s[i].marks2, &s[i].marks3);

        s[i].total = s[i].marks1 + s[i].marks2 + s[i].marks3;
        s[i].average = s[i].total / 3.0;
    }

    printf("\n=== Student Report Card ===\n");
    printf("%-10s %-20s %-10s %-10s %-10s %-10s %-10s\n",
           "Roll", "Name", "Marks1", "Marks2", "Marks3", "Total", "Average");

    for (i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f %-10.2f %-10.2f %-10.2f %-10.2f\n",
               s[i].roll, s[i].name, s[i].marks1, s[i].marks2, s[i].marks3,
               s[i].total, s[i].average);
    }

    return 0;
}