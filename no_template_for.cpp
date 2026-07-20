// no_template_for.cpp
#include <iostream>

template <int Number> void print_my_number()
{
    std::cout << "My number = " << Number << "\n";
}

int main()
{
    print_my_number<1>();
    print_my_number<2>();
    print_my_number<3>();

    return 0;
}