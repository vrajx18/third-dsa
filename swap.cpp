#include<iostream>
using namespace std;
int main(){
	int n,i,temp;
	cout<<"enter the numberof  element of an araay :"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter elements in araay:"<<endl;
    for(i=0;i<n;i++){
    	cin>>arr[i];
	}
	cout<<"befor swap elements of an araay:"<<endl;
	for(i=0;i<n;i++){
    	cout<<arr[i]<<"  ";
	}
	for(i=0;i<n/2;i++){
	temp=arr[i];
	arr[i]=arr[n-i-1];
	arr[n-i-1]=temp;
	}
	cout<<"after swap elements of an araay:"<<endl;
	for(i=0;i<n;i++){
    	cout<<arr[i]<<"  ";
	}
	return 0;
}
