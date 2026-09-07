/*Student Result System
Problem:
Create a base class Student that stores:
Roll number
Name
Create a derived class Result that stores:
Marks of 3 subjects
Create a function to calculate and display total and percentage.*/  
#include<iostream>
#include<string>
using namespace std;
class student{
	protected:
		int rollno;
		string name;
    public:
    	void getdata (){
    		cout<<"--------------------------------------------------------"<<endl;
    		cout<<"enter roll no of student="<<endl;
    		cin>>rollno;
    	    cout<<"enter name of student="<<endl;
    		cin>>name;
		}
	    void show(){
	    	cout<<"--------------------------------------------------------"<<endl;
	    	cout<<"roll no of student ="<<rollno<<endl;
	    	cout<<"name ofstudent ="<<name<<endl;
		}	
};
class result : public student{
	protected:
        int m1,m2,m3,m4,m5;
        int total,res;
    public:
    	void getdata1(){
    		cout<<"--------------------------------------------------------"<<endl;
    		cout<<"enter the mark of five sub from 20 ="<<endl;
    		
    		cout<<"coa :"<<endl;
    		cin>>m1; 
    		cout<<"os :"<<endl;
			cin>>m2;
			cout<<"java :"<<endl;
			cin>>m3;
			cout<<"es :"<<endl;
			cin>>m4;
			cout<<"twss:"<<endl;
			cin>>m5;
		}
		void calculate(){
			cout<<"--------------------------------------------------------"<<endl;
			total=m1+m2+m3+m5;
			cout<<"total is :"<<total<<endl;
			res=total*100;
			res=res/80;
			cout<<"the percentage of the student is %"<<res<<"."<<endl;
			cout<<"the es is 0 credit so it will not be count in result"<<endl;
		}	
};
int main(){
	result obj;
	obj.getdata();
	obj.show();
	obj.getdata1();
	obj.calculate();
	return 0;
}
