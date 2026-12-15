#include "extbox.hpp"
#include <vector>
#include <algorithm>

int main() {
    std::vector<box*> v = {
        new box(10, 8, 5),
        new extbox(10, 8, 5, 2),
        new box(3, 4, 5),
        new extbox(6, 5, 4, 1),
        new box(2, 3, 4),
        new extbox(8, 6, 4, 1),
        new box(5, 5, 5),
        new extbox(9, 7, 5, 1)
    };

    std::sort(v.begin(), v.end(), [](box *a, box *b) {
        return a->volume() < b->volume();
    });

    for (box *p : v) {
        p->print();
        std::cout << "Volume = " << p->volume() << std::endl;
        std::cout << std::endl;
    }

    for (box *p : v) {
        delete p;
    }

    return 0;
}