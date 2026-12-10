#include <iomanip>
#include <iostream>

int main()
{
    const double value = 0.1 + 0.2;

    std::cout << std::setprecision(17);
    std::cout << "0.1 + 0.2 = " << value << '\n';

    // The displayed result may reveal that the stored value
    // is an approximation rather than exactly 0.3.
    return 0;
}
