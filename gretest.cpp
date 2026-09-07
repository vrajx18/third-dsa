#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"enter three values="<<endl;
	cin>>a>>b>>c;
	if(a>b && a>c){
		cout<<"first number is gretest"<<endl;
	}else if(b>a && b>c){
		cout<<"seconf number is gretest"<<endl;
	}else{
		cout<<"third number is gretest"<<endl;
	}
	return 0;
}
