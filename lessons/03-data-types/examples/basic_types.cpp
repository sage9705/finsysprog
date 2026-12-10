#include <iostream>
#include <string>

int main()
{
    int item_count{4};
    double temperature{26.5};
    char currency_symbol{'G'};
    bool payment_received{true};
    std::string customer_name{"Ama"};

    std::cout << "Customer: " << customer_name << '\n';
    std::cout << "Items: " << item_count << '\n';
    std::cout << "Temperature: " << temperature << '\n';
    std::cout << "Currency marker: " << currency_symbol << '\n';
    std::cout << "Payment received: " << std::boolalpha
              << payment_received << '\n';

    return 0;
}
