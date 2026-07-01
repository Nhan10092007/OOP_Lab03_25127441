#include"header.h"
#include<iostream>
#include<vector>

using namespace std;
int main(){
    int n = 0;
    cout<<"Enter the number of element: ";
    cin>>n;
    vector<Fraction> v;
    cout<<"Enter the fraction: \n";
    for(int i = 0; i < n; i++){
        cout<<"Fraction "<<i+1<<": ";
        int numerator = 0;
        cin>>numerator;
        int denominator = 0;
        cin>>denominator;
        Fraction temp(numerator, denominator);
        v.push_back(temp);
    }
    Fraction sumFraction;
    for(int i = 0; i < n; i++){
        sumFraction = Fraction::sum(sumFraction, v[i]);
    }
    cout<<"The sum of all fraction: "<<sumFraction;

    return 0;
}