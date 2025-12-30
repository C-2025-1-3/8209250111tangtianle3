#include<iostream>
using namespace std;
class student {
private:
	int num;
	double grade;
public:
	student(int num,double grade) {
		this->grade = grade;
		this->num = num;
	}
	double getgrade() {
		return grade;
	}
	int getnum() {
		return num;
	}
};
int max(student* p,int size) {
	double max=0; int k=0;
	for (int i = 0; i < size; i++)
	{
		if (p[i].getgrade() > max) {
			max = p[i].getgrade(); k = i;
		}
	}
	return p[k].getnum();
}
int main() {
	student stud[3] = { student(250101,85.5),student(250102,88),student(250103,87) };
	cout << "分数最高的学生的学号为" << max(stud, 3) << endl;
	return 0;
}