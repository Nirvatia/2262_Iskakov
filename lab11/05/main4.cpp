#include <iostream>

int foo()
{
    int *x = new int[100010001];

    return x[100010000];
}

int main()
{
    std::cout << "before: " << std::endl;
    std::cout << foo() << std::endl;
    std::cout << "after: " << std::endl;

    return 0;
}