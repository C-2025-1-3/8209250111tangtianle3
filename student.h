class student {
public:
	void display();
	void set_value(int num,const char*name,char sex);
	student(int num, const char* name, char sex);
	student();
private:
	int num;
	char name[20];
	char sex;
};
