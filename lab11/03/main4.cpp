#include <iostream>
#include <vector>

void dosome_1(const std::vector<int> &V)
{
    int s = 0;

    for (auto x : V)
    {
        s += x;
    }

    std::cout << "sum = " << s << std::endl;
}

void dosome_2(std::vector<int> &V)
{
    int s = 0;

    for (auto x : V)
    {
        s += x;
    }

    std::cout << "sum = " << s << std::endl;
}
void dosome_3(const std::vector<int> V)
{
    int s = 0;

    for (auto x : V)
    {
        s += x;
    }

    std::cout << "sum = " << s << std::endl;
}
void dosome_4(std::vector<int> V)
{
    int s = 0;

    for (auto x : V)
    {
        s += x;
    }

    std::cout << "sum = " << s << std::endl;
}

int main()
{
    std::cout << "==============================" << std::endl;
    std::cout << "dosome_1" << std::endl;
    dosome_1({1, 2, 3, 4});
    std::cout << std::endl;

    std::cout << "==============================" << std::endl;
    std::cout << "dosome_2" << std::endl;
    dosome_2({1, 2, 3, 4});
    std::cout << std::endl;

    std::cout << "==============================" << std::endl;
    std::cout << "dosome_3" << std::endl;
    dosome_3({1, 2, 3, 4});
    std::cout << std::endl;

    std::cout << "==============================" << std::endl;
    std::cout << "dosome_4" << std::endl;
    dosome_4({1, 2, 3, 4});

    return 0;
}