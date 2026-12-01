#include <iostream>
int foo_local() {
    int x[100010001];     
    return x[100010000];
}

int x_global[100010001];
int foo_global() {
    return x_global[100010000];
}

int foo_static() {
    static int x[100010001];
    return x[100010000];
}

int foo_new() {
    int* x = new int[100010001];
    int r = x[100010000];
    delete[] x;
    return r;
}

int main() {
    //std::cout << "local:  " << foo_local() << std::endl;

    std::cout << "global: " << foo_global() << std::endl;
    std::cout << "static: " << foo_static() << std::endl;
    std::cout << "new:    " << foo_new()    << std::endl; 
    return 0;
}