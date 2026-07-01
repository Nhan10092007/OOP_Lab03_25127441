#include"header.h"
#include<iostream>
int main(){
    Vector<char> v;
    v.push_back('1');
    v.push_back('A');
    v.push_back('P');
    v.push_back('l');
    Vector<char> b(v);
    for(int i = 0; i < v.size(); i++){
        std::cout<<v[i]<<" ";
    }
    for(int i = 0; i < v.size(); i++){
        std::cout<<b[i]<<" ";
    }
    if(v.empty()){
        std::cout<<"Empty";
    }
    else{
        std::cout<<"not empty";
    }
    return 0;
}