#include <stdio.h>

struct employee {
    int id;
    float salary;
};

int main() {
    struct employee e[3];

    printf("Enter employee details\n");
    for (int i = 0; i < 3; i++) {
        printf("Enter employee %d details\n", i + 1);
        printf("id: ");
        scanf("%d", &e[i].id);
        printf("salary: ");
        scanf("%f", &e[i].salary);
    }

    for (int i = 0; i < 3; i++) {
        printf("\nEmployee %d details\n", i + 1);
        printf("id: %d\n", e[i].id);
        printf("salary: %.2f\n", e[i].salary);
    }

    return 0;
}
