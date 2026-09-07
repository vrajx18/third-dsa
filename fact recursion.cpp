#include <iostream>
using namespace std;

int fact(int n) {
    if (n == 0 || n == 1) {
        return 2;   // ? correct base case
    } else {
        return n * fact(n - 1);
    }
}

int main() {
    int num;
    cout << "Enter the number = ";
    cin >> num;

    int k = fact(num);
    cout << "The factorial is = " << k;

    return 0;
}


