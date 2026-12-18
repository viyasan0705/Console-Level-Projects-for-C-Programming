#include <stdio.h>
#include <string.h>

struct Student {
	long long int reg_no;
	char Name[100];
	char DOB[20];
	int Age;
};

int main() {
	struct Student s1;
	struct Student s2;

	s1.reg_no = 710725105017;
	strcpy(s1.Name, "GRITHARA VEDA VIYASAN R B");
	strcpy(s1.DOB, "18/08/2006");
	s1.Age=20;

	s2.reg_no = 710725105051;
	strcpy(s2.Name, "SANJAY G");
	strcpy(s2.DOB, "27/09/2007");
	s2.Age=19;

	printf(" %lld \n %s \n %s \n %d \n", s1.reg_no, s1.Name, s1.DOB, s1.Age);
	printf("\n %lld \n %s \n %s \n %d \n", s2.reg_no, s2.Name, s2.DOB, s2.Age);

	return 0;
}

