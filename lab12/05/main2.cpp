#include <iostream>

int main()
{
    int a = 10;
    int b = 20;

    int *x = &a;
    int *y = &b;

    *x = *y;

    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "Указывают ли x и y на один адрес? " << (x == y ? "Да" : "Нет") << std::endl;

    return 0;
}
