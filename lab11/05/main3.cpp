#include <iostream>

int foo()
{
    static int x[100010001];

    return x[100010000];
}

int main()
{
    std::cout << "before: " << std::endl;
    std::cout << foo() << std::endl;
    std::cout << "after: " << std::endl;

    return 0;
}