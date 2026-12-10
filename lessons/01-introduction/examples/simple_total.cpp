#include <iostream>

int main()
{
    const int price = 100;
    const int quantity = 3;
    const int total = price * quantity;

    std::cout << "Price: " << price << '\n';
    std::cout << "Quantity: " << quantity << '\n';
    std::cout << "Total: " << total << '\n';

    return 0;
}
