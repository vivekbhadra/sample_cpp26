// no_template_for_loop.cpp
#include <array>
#include <iostream>

template <int Number> void print_my_number()
{
    std::cout << "My number = " << Number << "\n";
}

int main()
{
    std::array<int, 3> my_number_array{ 1, 2, 3 };

    for (int v : my_number_array)
    {
        print_my_number<v>();
    }

    return 0;
}