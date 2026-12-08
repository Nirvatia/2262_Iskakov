#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);

    double v = a.volume();
    double s = a.surface();

    std::cout << "object size: " << sizeof(a) << std::endl;
    std::cout << "volume: " << v << std::endl;
    std::cout << "surface: " << s << std::endl;

    return 0;
}