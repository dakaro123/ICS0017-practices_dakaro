#include <iostream>
using namespace std;

class Trinalge {
public:
    int base;
    int height;

    Triangle(int b, int h) {
        base = b;
        height = h;
    }

    double calculate_area() {
        double area = base * height / 2.0;
        return area;
    }
};

int main() {
    int base, height;
    cin >> base;
    cin >> height;

    Triangle t(base, height);

    double area = t.calculate_area();
    cout << area << endl;

    return 0;
}