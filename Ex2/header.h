#pragma once

class Point{
private:
    double _x;
    double _y;
public:
    Point();
    Point(const double& x, const double& y);
public:
    static double distance(const Point& a, const Point& b);
};