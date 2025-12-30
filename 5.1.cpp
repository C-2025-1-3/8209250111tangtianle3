#include<iostream>
using namespace std;
class Time {
private:
	int hour, minute, sec;
public:
	void SetTime(int hour,int minute,int sec){
		this->hour = (hour >= 0 && hour < 24) ? hour : 0;
		this->minute = (minute >= 0 && minute < 60) ? minute : 0;
		this->sec = (sec>=0&&sec<60)?sec:0;}
	void ShowTime() {
		cout << hour << ":" << minute << ":" << sec << endl;
		}
};
int main() {
	int h, m, s;
	cin >> h >> m >> s;
	Time t;
	t.SetTime(h, m, s);
	t.ShowTime();
	return 0;
}