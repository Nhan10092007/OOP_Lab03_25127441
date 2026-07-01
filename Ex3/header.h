#pragma once
#include<iostream>
class Fraction{
private:
    int _numerator;
    int _denominator;
    void simplify();
public:
    Fraction();
    Fraction(const int& numerator, const int& denominator);
    ~Fraction();
    Fraction(const Fraction& other);
    Fraction& operator=(const Fraction& other);
    friend std::ostream& operator<<(std::ostream &os, const Fraction& fraction);
public:
    static Fraction sum(const Fraction& a, const Fraction& b);
};