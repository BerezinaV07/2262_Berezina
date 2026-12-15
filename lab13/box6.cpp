#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
public:
    box(double l, double w, double h):
        length(l), width(w), height(h) {
    }

    virtual double volume();
    void addr();
    void print();
};

inline double box::volume() {
    return length * width * height;
}

inline void box::addr() {
    std::cout << "Object address = " << this << std::endl;
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

inline void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Width = " << width << std::endl;
    std::cout << "Height = " << height << std::endl;
}

virtual double volume();
virtual void print();
virtual ~box() = default;