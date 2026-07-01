#pragma once
#include<iostream>

template<typename T>
class Vector{
private:
    T* _items = nullptr;
    int _capacity = 0;
    int _size = 0;
public:
    ~Vector(){
        delete[]_items;
    }
    Vector(): _capacity(100){
        _items = new T[_capacity];
    }
    Vector(const int& capacity){
        _capacity = capacity;
        _items = new T[_capacity];
    }
    Vector(const Vector& other): _capacity(other._capacity), _size(other._size){
        _items = new T[_capacity];
        for(int i = 0; i < _size; i++){
            _items[i] = other._items[i];
        }
    }
    Vector& operator=(const Vector& other){
        if(this == &other){
            return *this;
        }
        
        T* newItems = new T[other._capacity]; 
        
        for(int i = 0; i < other._size; i++){
            newItems[i] = other._items[i];
        }
        
        if(_items != nullptr){
            delete[] _items;
        }
        
        _items = newItems;
        _size = other._size;
        _capacity = other._capacity;
        
        return *this;
    }

    T& operator[](int index){
        if(index < 0 || index >= _size){
            std::cerr<<"Error: Out of array's size"<<std::endl;
            exit(1);
        }
        return _items[index];
    }

public:
    void push_back(const T& element){
        if(_items == nullptr){
            if(_capacity == 0){
                _capacity = 100;
            }
            _items = new T[_capacity];
        }
        else if(_size + 1 > _capacity){
            T* newItems = new T[_capacity * 2];
            _capacity *= 2;
            for(int i = 0; i < _size; i++){
                newItems[i] = _items[i];
            }
            delete[]_items;
            _items = newItems;
        }
        _items[_size++] = element;
    }

    int size(){
        return _size;
    }
    
    bool empty(){
        if(_size == 0 || _items == nullptr){
            return true;
        }
        return false;
    }
};