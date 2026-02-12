#include "Triangle.h"
#include <cmath>

Triangle::Triangle(double x1, double y1,
    double x2, double y2,
    double x3, double y3)
{
    this->x1 = x1;
    this->y1 = y1;
    this->x2 = x2;
    this->y2 = y2;
    this->x3 = x3;
    this->y3 = y3;
}

double Triangle::distance(double xa, double ya, double xb, double yb)
{
    return sqrt(pow(xb - xa, 2) + pow(yb - ya, 2));
}

double Triangle::getPerimeter()
{
    double a = distance(x1, y1, x2, y2);
    double b = distance(x2, y2, x3, y3);
    double c = distance(x3, y3, x1, y1);
    return a + b + c;
}

double Triangle::getArea()
{
    return abs(
        (x1 * (y2 - y3) +
            x2 * (y3 - y1) +
            x3 * (y1 - y2)) / 2.0
    );
}
