#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream file;
    file.open("vraj.txt");

    file<<"I am Vraj J Bhoi";
    file.close();   

    ifstream file1;
    file1.open("vraj.txt");

    string line;

    while(getline(file1,line)){
        cout<<line<<endl;
    }

    file1.close();   
}


	

