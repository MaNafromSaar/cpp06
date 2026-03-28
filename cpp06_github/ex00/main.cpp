#include "scalar_converter.hpp"

int main(int argc, char* argv[]) {
    if (argc == 2) {
        ScalarConverter::convert(argv[1]);
        return 0;
    }

    // List of test cases (no containers)
    const char* tests[] = {
        "a", "0", "42", "-42", "4.2", "-4.2", "4.2f", "-4.2f",
        "nan", "nanf", "+inf", "-inf", "+inff", "-inff",
        "2147483647", "-2147483648", "2147483648", "nonliteral", "126",
        "127", "128", "31", "32", " "
    };
    const int num_tests = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < num_tests; ++i) {
        std::cout << "Test: \"" << tests[i] << "\"" << std::endl;
        ScalarConverter::convert(tests[i]);
        std::cout << "------------------------" << std::endl;
    }

    return 0;
}