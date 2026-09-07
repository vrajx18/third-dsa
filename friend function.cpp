#include<iostream>
#include<string>
using namespace std;
class student{
	private:
		int marks;
		string name;
	public:
		student(int i,string n){
			marks=i;
			name=n;
		}
		
	   friend void comparemarks(student s1, student s2);
};
  void comparemarks(student s1, student s2){
  	if(s1.marks>s2.marks){
  		cout<<s1.name<<"has higher marks"<<endl;
	  }else if(s2.marks>s1.marks){
	  	cout<<s2.name<<"has higher marks"<<endl;
	  }else {
	  	cout<<"both have same marks "<<endl;
	  }
  }
int main(){
	student s1(92,"vivek");
	student s2(95,"vraj");
	comparemarks(s1,s2);
	return 0;
}
