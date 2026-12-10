#include <bitset>
#include <iostream>

int main()
{
    const unsigned int value = 13;

    std::cout << "Decimal value: " << value << '\n';
    std::cout << "8-bit pattern: " << std::bitset<8>{value} << '\n';

    return 0;
}
