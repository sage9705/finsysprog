#include <iostream>

int main()
{
    int quantity{5};

    // &quantity means "the address of quantity".
    int* quantity_pointer{&quantity};

    std::cout << "Value: " << quantity << '\n';
    std::cout << "Address: " << &quantity << '\n';
    std::cout << "Value through pointer: "
              << *quantity_pointer << '\n';

    return 0;
}
