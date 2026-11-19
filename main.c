/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	float gpa;
};

int main(void) {
	struct Student s1 = {1, "Ana", 3.8f};   // initialize
	s1.gpa = 3.9f;                          // access with .
	strcpy(s1.name, "Ana M.");

	printf("%d %s %.1f\n", s1.id, s1.name, s1.gpa);
	return 0;
}