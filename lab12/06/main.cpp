#include <iostream>
#include "rational.hpp"

int main()
{
    rational o;
    rational r = 3;
    rational s(-2, 3);
    rational t = r;

    std::cout << "o" << std::endl;
    o.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "r = 3" << std::endl;
    r.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "s(-2, 3)" << std::endl;
    s.print_rational();
    std::cout << "--------------------------" << std::endl;

    std::cout << "t = r" << std::endl;
    t.print_rational();

    return 0;
}