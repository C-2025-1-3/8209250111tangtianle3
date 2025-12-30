#include<iostream>
using namespace std;
class cft {
private:
	double length, width, height;
public:
	void Set(double len, double wid, double hei) {
		length = len;
		width = wid;
		height = hei;
	}
	cft(double len, double wid, double hei)
	{
		Set(len, wid, hei);
	}
	double jstj()
	{
		return length * width * height;
	}
};
int main() {
	double len, wid, hei;
	for (int i = 0; i < 3; i++)
	{
		cin >> len >> wid >> hei;
		cft c(len, wid, hei);
		cout << c.jstj() << endl;;
	}
	return 0;
}