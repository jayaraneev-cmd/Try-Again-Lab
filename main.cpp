#include <iostream>
#include "src/oops.hpp"

int main()
{
    int result = getValidatedIntegerWithDefault(
        0,
        100,
        "Please enter a value between 0 and 100.",
        "Your value is invalid.",
        100
    );

    std::cout << "\nThe value chosen by the user is "
              << result << std::endl;

    return 0;
}
