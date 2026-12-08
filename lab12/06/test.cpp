#include <iostream>
#include "ex6.cpp" 

int main() {
    rational r0;            
    rational r1 = 3;        
    rational r2(-2, 3);    
    rational t  = r2;    

    std::cout << "All 4 types work\n";
    std::cout << "r2 = " << r2.numerator() << "/" << r2.denominator() << "\n";
    std::cout << "t  = " << t.numerator()  << "/" << t.denominator()  << "\n";
    return 0;
}