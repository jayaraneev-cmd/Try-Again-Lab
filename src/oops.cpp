#include "oops.hpp"
#include <iostream>
#include <limits>

int getValidatedInteger(int lowerBound,
                        int upperBound,
                        const std::string& prompt,
                        const std::string& errorMessage)
{
    int value;

    while (true)
    {
        std::cout << prompt << std::endl;
        std::cin >> value;

        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << errorMessage << std::endl;
            continue;
        }

        if (value >= lowerBound && value <= upperBound)
        {
            return value;
        }

        std::cout << errorMessage << std::endl;
    }
}

int getValidatedIntegerWithDefault(int lowerBound,
                                   int upperBound,
                                   const std::string& prompt,
                                   const std::string& errorMessage,
                                   int defaultValue)
{
    std::string input;

    while (true)
    {
        std::cout << prompt
                  << " Enter \"default\" to use the default value of "
                  << defaultValue << "." << std::endl;

        std::cin >> input;

        if (input == "default")
        {
            return defaultValue;
        }

        try
        {
            int value = std::stoi(input);

            if (value >= lowerBound && value <= upperBound)
            {
                return value;
            }
        }
        catch (...)
        {
            // not a number
        }

        std::cout << errorMessage << std::endl;
    }
}