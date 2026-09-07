#include<iostream>
using namespace std;
class rectangle{
	private :		
	int length,width;
	public :
	int area(int l, int w){
		return l*w;
	}
};
int main(){
    int x,y,z;
	cout<<"enter the length:"<<endl;
	cin>>x;
	cout<<"enter the width:"<<endl;
	cin>>y;
	rectangle obj;
	z=obj.area(x,y);
	cout<<"area is "<<z<<endl;
	return 0;
}
