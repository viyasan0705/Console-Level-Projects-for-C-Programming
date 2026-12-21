#include <stdio.h>

struct Student {
    int id;
    int type; 
    union {
        int marks;
        char grade;
    } result;
};

int main() {
    struct Student s[3];

    printf("Enter student details\n");
    for (int i = 0; i < 3; i++) {
        printf("\nEnter student %d details\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        printf("Marks: ");
        scanf("%d", &s[i].result.marks);
        printf("Grade: ");
        scanf(" %c", &s[i].result.grade); 
    }

    for (int i = 0; i < 3; i++) {
        printf("\n Student %d details \n", i + 1);
        printf("ID: %d\n", s[i].id); 
        printf("Marks: %d\n", s[i].result.marks);
        printf("Grade: %c\n", s[i].result.grade);
    }

    return 0;
}

