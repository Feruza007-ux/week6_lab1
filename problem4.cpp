#include <iostream>
using namespace std;
void fun(float radius) {
    cout << "Circumference is " << 2*3.14*radius << endl;
    cout << "Area is " << 3.14*radius*radius << endl;
}
void fun(float height, float width) {
    cout << "Perimeter is " << 2*(height+width) << endl;
    cout << "Area is " << height*width << endl;
}
int main() {
    float radius;
    cout<<"Enter the radius of the circle: ";
    cin>>radius;
    fun(radius);
    float height, width;
    cout<<"Enter the height and width:  ";
    cin>>height>>width;
    fun(height, width);
    return 0;




}