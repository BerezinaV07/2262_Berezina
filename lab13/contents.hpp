#pragma once
#include <iostream>

class contents {
protected:
    double price;
    double fragility;
public:
    contents(double p, double f):
        price(p), fragility(f) {
    }

    virtual double delivery_price();
    void addr();
};

inline double contents::delivery_price() {
    return price * 0.01 * (1 + fragility);
}

inline void contents::addr() {
    std::cout << "Object address = " << this << std::endl;
    std::cout << "&price = " << &price << std::endl;
    std::cout << "&fragility = " << &fragility << std::endl;
}