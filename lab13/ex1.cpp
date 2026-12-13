#include "box.cpp"

int main() {
    box b(2, 3, 4);
    b.print();
    std::cout << "Volume = " << b.volume() << std::endl;
    b.addr();
    std::cout << "Size = " << sizeof(b) << " bytes" << std::endl;
    return 0;
}