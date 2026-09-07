#include<iostream>
using namespace std;
class circle{
	private:
		int length,width;
	public:
		circle(int l, int w){
			length=l;
			width=w;
		}
	int area(){
		return length * width;
	}	
};
int main(){
	int x,y,z;
	cout<<"enter the length:"<<endl;
	cin>>x;
	cout<<"enter the width:"<<endl;
	cin>>y;
	 circle obj(x,y);
	 z=obj.area();
	 cout<<"the area of this rectagle is "<<z<<endl;
	 return 0;
}
