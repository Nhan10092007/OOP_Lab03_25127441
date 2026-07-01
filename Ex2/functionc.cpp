#include"header.h"
#include<cmath>

Point::Point(): _x(0), _y(0){}

Point::Point(const double& x, const double & y): _x(x), _y(y){}

double Point::distance(const Point& a, const Point& b){
    return std::sqrt(std::pow(b._x - a._x, 2) + std::pow(b._y - a._y, 2));
}