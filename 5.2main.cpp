#include<iostream>
#include"student.h"
int main() {
	student stud; stud.set_value(006, "dad", 'f');
	student stud1(007, "tcg", 'm');
	stud.display();
	stud1.display();
	return 0;
}