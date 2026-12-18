#include <stdio.h>

struct student {
    int id;
    char Name[30];
    float cgpa;
};

int main() {
    struct student s1 = {17, "GRITHARA VEDA VIYASAN R B", 8.69};
    struct student *ptr;
    ptr = &s1;

    printf("'STUDENT DETAILS'\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->Name);
    printf("CGPA: %.2f\n", ptr->cgpa);

    ptr->cgpa = 9.0;
    printf("Updated CGPA: %.2f\n", s1.cgpa);

    return 0;
}
