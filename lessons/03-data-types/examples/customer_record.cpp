#include <iostream>
#include <string>

int main()
{
    const std::string customer_name{"Ama"};
    const int customer_age{28};
    const bool account_active{true};

    // GHS 12.50 represented as 1,250 pesewas.
    const int balance_in_pesewas{1250};

    std::cout << "Customer: " << customer_name << '\n';
    std::cout << "Age: " << customer_age << '\n';
    std::cout << "Account active: " << std::boolalpha
              << account_active << '\n';
    std::cout << "Balance in pesewas: "
              << balance_in_pesewas << '\n';

    return 0;
}
