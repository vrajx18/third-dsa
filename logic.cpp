#include <iostream>
using namespace std;

class Rectangle {
public:
    int length;
    int width;

Rectangle (int l, int w) {
    length = l;
    width = w;
}
   };
class b{
	int area() {
        return rect.length *rect. width;
    }
};
 
int main() {
    Rectangle rect(5, 4);
    b B;
    cout << "Area: " << B.area() << endl;

    return 0;
}
