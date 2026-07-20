// template_for.cpp
#include <array>
#include <iostream>

namespace MyNumberSpace
{
constexpr std::array<int, 3> my_array{ 1, 2, 3 };
}

template <int Number> void print_my_number()
{
    std::cout << "My number = " << Number << "\n";
}

int main()
{
    // constexpr std::array<int, 3> my_array{ 1, 2, 3 };

    template for (constexpr int v : MyNumberSpace::my_array)
    {
        print_my_number<v>();
    }

    return 0;
}