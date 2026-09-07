#include<iostream>
#include<string>
using namespace std;
class student{
	private:
		int rollno,marks;
		string name;
	public:
		student(int a,int b,string n){
			rollno=a;
			marks=b;
			name=n;
		}
	    student(const student &obj){
	    	rollno=obj.rollno;
			marks=obj.marks;
			name=obj.name;
		}
	void show(){
		cout<<" name :"<<name<<endl;
		cout<<" marks :"<< marks<<endl;
		cout<<" rollno :"<<rollno<<endl;
	}
};
int main(){
	student s1(1200,15,"vraj");
	student s2= s1;
	cout<<"main conctructor called"<<endl;
	s1.show();
	cout<<"copy cunstroctor called"<<endl;
	s2.show();
	return 0;
}
