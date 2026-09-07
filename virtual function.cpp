#include<iostream>
using namespace std;
class SHAPE{
public:
	virtual int area(){
		cout<<"shape is unknown"<<endl;
	}
};
class RECTANGLE{
public:	
    int area(int l,int w){
    	int z= l*w;
    	cout<<z;
	}
};
class CIRCLE{
public:	
	int area(int r){
		int x= 3.14*r*r;
		cout<<x;
	}
};
int main(){
	SHAPE *s;
	RECTANGLE r;
	CIRCLE c;
	c = &s;
	r = &s;
	s-->area(15,30);
}

