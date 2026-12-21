#include<stdio.h>

union Student
{
	int roll_no;
	float marks;
	char grade;
};

int main()
{
	union Student s;
	s.roll_no=17;
	printf("Roll No: %d\n",s.roll_no);
	s.marks=90.7;
	printf("Marks: %.2f\n",s.marks);
	s.grade='A';
	printf("Grade: %c\n",s.grade);

	return 0;
}
