#include "scalar_converter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter&) {}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter&) { return *this; }
ScalarConverter::~ScalarConverter() {}

static bool isPrintableChar(int c) {
    return (c >= 32 && c <= 126);
}

bool ScalarConverter::isChar(const std::string& literal) {
    return (literal.length() == 1 && !std::isdigit(literal[0]));
}

bool ScalarConverter::isInt(const std::string& literal) {
    std::istringstream iss(literal);
    int val;
    char c;
    return (iss >> val) && !(iss >> c);
}

bool ScalarConverter::isFloat(const std::string& literal) {
    if (literal == "-inff" || literal == "+inff" || literal == "nanf")
        return true;

    if (literal.empty() || literal[literal.length() - 1] != 'f')
        return false;

    std::string core = literal.substr(0, literal.length() - 1);
    if (core.find('.') == std::string::npos)
        return false;
    std::istringstream iss(core);
    float val;
    char c;
    return (iss >> val) && !(iss >> c);
}

bool ScalarConverter::isDouble(const std::string& literal) {
    if (literal == "-inf" || literal == "+inf" || literal == "nan")
        return true;
    if (literal.find('.') == std::string::npos)
        return false;
    std::istringstream iss(literal);
    double val;
    char c;
    return (iss >> val) && !(iss >> c);
}

bool ScalarConverter::isPseudoLiteral(const std::string& literal) {
    return literal == "nan" || literal == "nanf" ||
           literal == "+inf" || literal == "+inff" ||
           literal == "-inf" || literal == "-inff";
}

void ScalarConverter::printChar(double value, bool impossible) {
    std::cout << "char: ";
    if (impossible || std::isnan(value) || value < 0 || value > 127)
        std::cout << "impossible\n";
    else if (!isPrintableChar(static_cast<int>(value)))
        std::cout << "Non displayable\n";
    else
        std::cout << "'" << static_cast<char>(value) << "'\n";
}

void ScalarConverter::printInt(double value, bool impossible) {
    std::cout << "int: ";
    if (impossible || std::isnan(value) ||
        value < std::numeric_limits<int>::min() ||
        value > std::numeric_limits<int>::max())
        std::cout << "impossible\n";
    else
        std::cout << static_cast<int>(value) << "\n";
}

void ScalarConverter::printFloat(double value, bool impossible, bool isPseudo) {
    std::cout << "float: ";

    if (impossible)
    {
        std::cout << "impossible\n";
        return;
    }

    std::streamsize old_prec = std::cout.precision();
    std::ios::fmtflags old_flags = std::cout.flags();

    if (isPseudo)
        std::cout << static_cast<float>(value) << "f\n";
    else
        std::cout << std::fixed << std::setprecision(1)
                  << static_cast<float>(value) << "f\n";

    std::cout.precision(old_prec);
    std::cout.flags(old_flags);
}

void ScalarConverter::printDouble(double value, bool impossible, bool isPseudo) {
    std::cout << "double: ";

    if (impossible)
    {
        std::cout << "impossible\n";
        return;
    }

    std::streamsize old_prec = std::cout.precision();
    std::ios::fmtflags old_flags = std::cout.flags();

    if (isPseudo)
        std::cout << value << "\n";
    else
        std::cout << std::fixed << std::setprecision(1)
                  << value << "\n";

    std::cout.precision(old_prec);
    std::cout.flags(old_flags);
}

void ScalarConverter::convert(const std::string& literal) {
    double value = 0.0;
    bool impossible = false;
    bool isPseudo = isPseudoLiteral(literal);

    try {
        if (isChar(literal)) {
            value = static_cast<double>(literal[0]);
        }
        else if (isInt(literal)) {
            std::istringstream iss(literal);
            int v;
            iss >> v;
            value = static_cast<double>(v);
        }
        else if (isFloat(literal)) {
            if (isPseudo) {
                if (literal == "nanf")
                    value = std::numeric_limits<float>::quiet_NaN();
                else if (literal[0] == '+')
                    value = std::numeric_limits<float>::infinity();
                else
                    value = -std::numeric_limits<float>::infinity();
            } else {
                std::istringstream iss(literal.substr(0, literal.size() - 1));
                float v;
                iss >> v;
                value = static_cast<double>(v);
            }
        }
        else if (isDouble(literal)) {
            if (isPseudo) {
                if (literal == "nan")
                    value = std::numeric_limits<double>::quiet_NaN();
                else if (literal[0] == '+')
                    value = std::numeric_limits<double>::infinity();
                else
                    value = -std::numeric_limits<double>::infinity();
            } else {
                std::istringstream iss(literal);
                double v;
                iss >> v;
                value = v;
            }
        }
        else {
            impossible = true;
        }
    }
    catch (const std::exception&) {
        impossible = true;
    }

    printChar(value, impossible || isPseudo);
    printInt(value, impossible || isPseudo);
    printFloat(value, impossible, isPseudo);
    printDouble(value, impossible, isPseudo);
}