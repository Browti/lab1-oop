#pragma once

class Triangle
{
private:
    double x1, y1, x2, y2, x3, y3;
    double distance(double xa, double ya, double xb, double yb);

public:
    Triangle(double x1, double y1,
        double x2, double y2,
        double x3, double y3);

    double getPerimeter();
    double getArea();
};
