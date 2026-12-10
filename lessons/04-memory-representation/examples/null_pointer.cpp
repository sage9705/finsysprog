#include <iostream>

int main()
{
    int* pointer{nullptr};

    if (pointer == nullptr)
    {
        std::cout << "The pointer does not refer to an object.\n";
    }

    int value{42};
    pointer = &value;

    if (pointer != nullptr)
    {
        std::cout << "The pointed-to value is: " << *pointer << '\n';
    }

    return 0;
}
