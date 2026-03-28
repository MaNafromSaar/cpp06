#ifndef SCALAR_CONVERTER_HPP
#define SCALAR_CONVERTER_HPP

#include <string>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <climits>
#include <cfloat>
#include <cerrno>
#include <cmath>
#include <sstream>
#include <limits>

class ScalarConverter {
public:    // Main conversion entry point
    static void convert(const std::string& literal);

protected:
    ScalarConverter();
    ScalarConverter(const ScalarConverter&);
    ScalarConverter& operator=(const ScalarConverter&);
    ~ScalarConverter();

private:
    // Helper functions for type detection and conversion
    static bool isChar(const std::string& literal);
    static bool isInt(const std::string& literal);
    static bool isFloat(const std::string& literal);
    static bool isDouble(const std::string& literal);
    static bool isPseudoLiteral(const std::string& literal);

    static void printChar(double value, bool impossible);
    static void printInt(double value, bool impossible);
    static void printFloat(double value, bool impossible, bool isPseudo);
    static void printDouble(double value, bool impossible, bool isPseudo);
};

#endif