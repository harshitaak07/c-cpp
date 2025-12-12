#include <iostream>
using namespace std;
class Rectangle {
private:
    float length;
    float width;
public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
    }
    float calculateArea() {
        return length * width;
    }
};
int main() {
    Rectangle rectangle(5, 3);
    float area = rectangle.calculateArea();
    cout << "Area of the rectangle: " << area << endl;
    return 0;
}





