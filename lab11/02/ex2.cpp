#include <iostream>
void dswap_wrong(double x, double y) {
    double t = x;
    x = y;
    y = t;
}
void dswap_right(double& x, double& y) {
    double t = x;
    x = y;
    y = t;
}
int main(void) {
    double x1 = 1.5, y1 = 3.4;
    dswap_wrong(x1, y1);
    std::cout << "Before " << x1 << " " << y1 << std::endl;
    double x2 = 1.5, y2 = 3.4;
    dswap_right(x2, y2);
    std::cout << "After  " << x2 << " " << y2 << std::endl;

    return 0;
}