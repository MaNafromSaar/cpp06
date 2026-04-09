#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void printElement(T const &elem)
{
	std::cout << elem << std::endl;
}

void increment(int &elem)
{
	elem++;
}

void toUpper(std::string &s)
{
	for (size_t i = 0; i < s.size(); i++)
		s[i] = std::toupper(s[i]);
}

int main(void)
{
	std::cout << "=== int array ===" << std::endl;
	int intArr[] = {1, 2, 3, 4, 5};
	::iter(intArr, 5, printElement<int>);

	std::cout << "=== after increment ===" << std::endl;
	::iter(intArr, 5, increment);
	::iter(intArr, 5, printElement<int>);

	std::cout << "=== string array ===" << std::endl;
	std::string strArr[] = {"hello", "world", "foo"};
	::iter(strArr, 3, printElement<std::string>);

	std::cout << "=== after toUpper ===" << std::endl;
	::iter(strArr, 3, toUpper);
	::iter(strArr, 3, printElement<std::string>);

	std::cout << "=== const int array ===" << std::endl;
	int const constArr[] = {10, 20, 30};
	::iter(constArr, 3, printElement<int>);

	return 0;
}
