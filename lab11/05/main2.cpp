#include <iostream>

int x[100010001];

int foo()
{
    return x[100010000];
}

int main()
{
    std::cout << "before: " << std::endl;
    std::cout << foo() << std::endl;
    std::cout << "after: " << std::endl;

    return 0;
}
