#include <stdio.h>
#include <string.h>

struct Student {
    int reg_no;
    char Name[100];
    char DOB[20];
    float cgpa;
};

int main() {
    struct Student s[3] = {
        {15, "DHARANIDHARAN D", "25/01/2008", 7.93},
        {17, "GRITHARA VEDA VIYASAN R B", "18/08/2006", 8.69},
        {51, "SANJAY G", "27/09/2007", 8.68}
    };

    for (int i = 0; i < 3; i++) {
        printf(" %d\n %s\n %s\n %.2f \n \n", s[i].reg_no, s[i].Name, s[i].DOB, s[i].cgpa);
    }
    
    return 0;
}
