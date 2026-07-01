#include"header.h"
#include<vector>
#include<iostream>
int main(){
    std::vector<Point> v;
    int n = 0;    
    std::cout << "Enter the number of Point: ";
    std::cin >> n;
    std::cout<< "Enter x and y for each point: \n";
    for(int i = 0; i < n; i++){
        std::cout<<"Point "<<i+1<<": ";
        double a;
        std::cin>>a;
        double b;
        std::cin>>b;
        Point point(a, b);
        v.push_back(point);
    }
    double totalDistance = 0;
    for(int i = 0; i < n; i ++){
        for(int j = i + 1; j < n; j++){
            totalDistance += Point::distance(v[i], v[j]);
        }
    }
    std::cout<<"The total distance of these points: "<<totalDistance<<"\n";
    return 0;
}