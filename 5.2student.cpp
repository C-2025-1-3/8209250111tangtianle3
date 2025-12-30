#include<iostream>
#include<cstring>
#include"student.h"
using namespace std;
void student::set_value(int num, const char* name, char sex)
{
	this->num = num;
	strcpy_s(this->name ,name);
	this->sex = sex;
}
void student::display() {
	cout << "num:" << num << endl;
	cout << "name:" << name << endl;
	cout << "sex:" << sex << endl;
}
student::student() {}
student::student(int num, const char* name, char sex) {
	this->num = num;
	strcpy_s(this->name, name);
	this->sex = sex;
}