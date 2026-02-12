#include <iostream>
#include "Triangle.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");
    double x1, y1, x2, y2, x3, y3;

    cout << "Введіть координати трикутника\n";

    cout << "x1 = "; cin >> x1;
    cout << "y1 = "; cin >> y1;
    cout << "x2 = "; cin >> x2;
    cout << "y2 = "; cin >> y2;
    cout << "x3 = "; cin >> x3;
    cout << "y3 = "; cin >> y3;

    Triangle triangle(x1, y1, x2, y2, x3, y3);

    cout << "Периметр: " << triangle.getPerimeter() << endl;
    cout << "Площа: " << triangle.getArea() << endl;

    return 0;
}
