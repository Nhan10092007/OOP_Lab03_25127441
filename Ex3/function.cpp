#include"header.h"
#include<numeric>

Fraction::Fraction(): _numerator(0), _denominator(1){}
Fraction::Fraction(const int& numerator, const int& denominator): _numerator(numerator), _denominator(denominator){}
Fraction::~Fraction() = default;
Fraction::Fraction(const Fraction& other): _numerator(other._numerator), _denominator(other._denominator){}
Fraction& Fraction::operator=(const Fraction& other){
    if(this == &other){
        return *this;
    }
    _numerator = other._numerator;
    _denominator = other._denominator;
    return *this;
}
void Fraction::simplify(){
    if (_denominator < 0) {
        _numerator = -_numerator;
        _denominator = -_denominator;
    }
    int gcd = std::gcd(_numerator, _denominator);
    _numerator /= gcd;
    _denominator /= gcd;
}
Fraction Fraction::sum(const Fraction& a, const Fraction& b){
    Fraction res;
    res._numerator = a._numerator * b._denominator  + b._numerator * a._denominator;
    res._denominator = a._denominator * b._denominator;
    res.simplify();
    return res;
}

std::ostream& operator<<(std::ostream& os, const Fraction& fraction){
    os << fraction._numerator << " / " << fraction._denominator;
    return os;
}