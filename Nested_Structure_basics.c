#include <stdio.h>
#include <string.h>

struct Address {
	int door_no;
	char city[30];
	long int pincode;
};

struct Employee {
	int id;
	char Name[100];
	long int salary;
	struct Address add;
};

int main()
{
	struct Employee e1 =
	{
		17,
		"GRITHARA VEDA VIYASAN R B",
		1800000,
		{15, "COIMBATORE", 641107}
	};

	printf("'EMPLOYEE DETAILS'\n");
	printf("ID: %d\n",e1.id);
	printf("Name: %s\n",e1.Name);
	printf("Salary: %ld\n",e1.salary);
	printf("'ADDRESS DETAILS'\n");
	printf("Door No: %d\n",e1.add.door_no);
	printf("City: %s\n",e1.add.city);
	printf("Pincode: %ld\n",e1.add.pincode);

	return 0;
}
