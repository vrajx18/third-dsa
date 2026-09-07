#include<iostream>
using namespace std;
int main(){
	int arr[5]={90,40,20,70,23};
	int max=arr[0];
	int i;
	for(i=1;i<5;i++){
		if(arr[i]>max){
			max=arr[i];
	}
	}
	cout<<"the maximum value is ="<<max;

	return 0;
}
