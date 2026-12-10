#include <iostream>

struct Example
{
    char letter;
    int number;
    double measurement;
};

int main()
{
    std::cout << "sizeof(char): " << sizeof(char) << " byte(s)\n";
    std::cout << "sizeof(int): " << sizeof(int) << " byte(s)\n";
    std::cout << "sizeof(double): " << sizeof(double) << " byte(s)\n";
    std::cout << "sizeof(Example): " << sizeof(Example) << " byte(s)\n";

    return 0;
}
