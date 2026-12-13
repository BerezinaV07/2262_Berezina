#include <iostream>
#include "extbox.hpp"

int main() {
    extbox a(10, 8, 5, 1);

    a.print();
    a.addr();
    std::cout << "Volume = " << a.volume() << std::endl;

    std::cout << "Box method:" << std::endl;

    a.box::print();
    a.box::addr();
    std::cout << "Volume = " << a.box::volume() << std::endl;

    return 0;
}