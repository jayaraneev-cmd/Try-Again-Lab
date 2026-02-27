#ifndef OOPS_HPP
#define OOPS_HPP

#include <string>

int getValidatedInteger(int lowerBound,
                        int upperBound,
                        const std::string& prompt,
                        const std::string& errorMessage);

int getValidatedIntegerWithDefault(int lowerBound,
                                   int upperBound,
                                   const std::string& prompt,
                                   const std::string& errorMessage,
                                   int defaultValue);

#endif