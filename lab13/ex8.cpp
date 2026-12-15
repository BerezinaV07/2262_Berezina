#include "package.hpp"
#include <vector>
#include <typeinfo>

int main() {
    std::vector<box*> v = {
        new box(10, 8, 5),
        new extbox(10, 8, 5, 1),
        new package(10, 8, 5, 1, 1000, 0.5),
        new box(3, 4, 5),
        new extbox(6, 5, 4, 1),
        new box(2, 3, 4)
    };

    int count_box = 0;
    int count_extbox = 0;
    int count_package = 0;

    for (box *p : v) {
        if (typeid(*p) == typeid(box)){
            count_box++;
	}
        else if (typeid(*p) == typeid(extbox)){
            count_extbox++;
	}
        else if (typeid(*p) == typeid(package)){
            count_package++;
	}
    }

    std::cout << "box = " << count_box << std::endl;
    std::cout << "extbox = " << count_extbox << std::endl;
    std::cout << "package = " << count_package << std::endl;

    for (box *p : v) {
        delete p;
    }

    return 0;
}