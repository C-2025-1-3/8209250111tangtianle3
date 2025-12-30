#include<iostream>
using namespace std;
class point {
private:
	double x, y;
public:
	point() {
		x = 60;
		y = 80;
	}
	void Setpoint(int i,int j) {
		x = 60 + i;
		y = 80 + j;
	}
	void displaypoint () {
		cout << "(" << x << "," << y << ")" << endl;
	}
};
int main() {
	point p1;
	p1.displaypoint();
	p1.Setpoint(3, 2);
	p1.displaypoint();
	return 0;
}