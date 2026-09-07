#include<iostream>
#include<string>
using namespace std;
class shape{
	public:
	virtual int area(){
		cout<<" name is "<<endl;
	}
};
class circle : public shape{
	protected:
		int length,width;
	public:
		int area(int l,int w){
			length=l;
			width=w;
			return length*width;
		}
};
class rectangle : public shape{
	protected:
		int radious;
    public:
		int area(int r){
			radious=r;
			return radious*radious*3.14;
		}
}; 
int main(){
	shape* ptr;
	circle c;
	ptr =&c;
	cout<<"area of circle is "<<ptr->area(10,20)<<endl;
	
	rectangle s;
	ptr =&s;
	cout<<"area of circle is "<<ptr->area(2);<<endl;
	 return 0;
	
}
