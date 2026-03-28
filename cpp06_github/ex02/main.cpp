#include "classes.hpp"

int main() {
    for (int i = 0; i < 5; ++i) {
        Base* obj = generate();

        std::cout << "Test " << i + 1 << ":" << std::endl;
        std::cout << "  identify(ptr): ";
        identify(obj);
        std::cout << "  identify(ref): ";
        identify(*obj);
        std::cout << std::endl;

        delete obj;
    }
    return 0;
}
