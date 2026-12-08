#include <iostream>
#include "box.hpp"

box b(2, 6, 9);

int main() {
    box a(10, 8, 2);
    std::cout << "object size: " << sizeof(a) << std::endl;
    box *c = new box(5, 9, 4);

    a.addr();
    b.addr();
    c->addr();
    delete c;

    return 0;
}