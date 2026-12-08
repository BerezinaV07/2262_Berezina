#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    std::cout << "Demonstration *x = *y\n";
    int* x = &a;
    int* y = &b;
    std::cout << "Before:    *x = " << *x << ", *y = " << *y << "\n";
    std::cout << "       x = " << x << ", y = " << y << "\n";
    *x = *y;
    std::cout << "After: *x = " << *x << ", *y = " << *y << "\n";
    std::cout << "       x = " << x << ", y = " << y << "  (adresses not change)\n";
    std::cout << "       a = " << a << ", b = " << b << "\n\n";

    std::cout << "Demonstration x = y\n";
    int c = 100;
    int d = 200;
    int* p = &c;
    int* q = &d;
    std::cout << "Before:    *p = " << *p << ", *q = " << *q << "\n";
    std::cout << "       p = " << p << ", q = " << q << "\n";
    p = q;
    std::cout << "After: *p = " << *p << ", *q = " << *q << "\n";
    std::cout << "       p = " << p << ", q = " << q << "  (adresses matched)\n";
    std::cout << "       c = " << c << ", d = " << d << "  (c not change!)\n";

    *p = 999;
    std::cout << "\nAfter *p = 999:\n";
    std::cout << "       c = " << c << ", d = " << d << "  (change d, а не c)\n";
    return 0;
}