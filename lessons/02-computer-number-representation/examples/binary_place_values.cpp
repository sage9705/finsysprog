#include <iostream>

int main()
{
    // each binary position represents a power of two.
    // 00001101 = 8 + 4 + 1 = 13.
    const int decimal_value = 8 + 4 + 1;

    std::cout << "The decimal value is: " << decimal_value << '\n';
    return 0;
}
