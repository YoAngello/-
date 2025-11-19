#include <iostream>

using namespace std;

double areaOfTriangle(double* height, double* basis) {
    double area;

    area = *height * *basis * 0.5;

    return area;
}

int main() {
    double height, basis;

    cout << "enter the height of the triangle: ";
    cin >> height;

    cout << " enter the basis of the triangle: ";
    cin >> basis;

    cout << areaOfTriangle(&height, &basis);
}
    
