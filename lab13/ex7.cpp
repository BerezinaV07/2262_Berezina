#include "package.hpp"

int main() {
    package a(10, 8, 5, 1, 1000, 0.5);
    package *b = new package(10, 8, 5, 1, 1000, 0.5);

    std::cout << "Stack:" << std::endl;
    std::cout << "&a = " << &a << std::endl;
    std::cout << "Size = " << sizeof(a) << std::endl;
    a.addr();

    std::cout << "Heap:" << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "Size = " << sizeof(*b) << std::endl;
    b->addr();

    box *x = b;
    extbox *y = b;
    contents *z = b;

    std::cout << "box* = " << x << std::endl;
    std::cout << "extbox* = " << y << std::endl;
    std::cout << "contents* = " << z << std::endl;

    std::cout << "Delivery price = "<< b->delivery_price() << std::endl;

    delete b;

    return 0;
}