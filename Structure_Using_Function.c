#include<stdio.h>
#include<string.h>

struct Student {
    int id;
    char Name[50];
    float cgpa;
};

void displayStudent(struct Student s) {
    printf("'STUDENT DETAILS'\n");
    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.Name);
    printf("CGPA: %.2f\n", s.cgpa);
}

int main() {
    struct Student s1 = {17, "GRITHARA VEDA VIYASAN R B", 8.69};
    displayStudent(s1);
    return 0;
}
