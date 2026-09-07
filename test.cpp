#include<iostream>
using namespace std;
int add(int a,int b,int &res){
	res=a+b;
}
int main(){
	int p=10,q=20,result;
	add(p,q,result);
	cout<<"result is "<<result<<endl;
	return 0;
	
}
