#include <iostream>
#include <string>
#include "Array.hpp"

template <typename T>
void printArray(Array<T> const &arr)
{
	for (unsigned int i = 0; i < arr.size(); i++)
		std::cout << "  [" << i << "] = " << arr[i] << std::endl;
}

// bool needs special handling because std::cout prints 0/1 by default
void printBoolArray(Array<bool> const &arr)
{
	for (unsigned int i = 0; i < arr.size(); i++)
		std::cout << "  [" << i << "] = " << (arr[i] ? "true" : "false") << std::endl;
}

int main(void)
{
	// ------------------------------------------------------------------ //
	std::cout << "=== default construction (empty array) ===" << std::endl;
	Array<int> empty;
	std::cout << "  size: " << empty.size() << std::endl;

	// ------------------------------------------------------------------ //
	std::cout << "\n=== int array (n=5) ===" << std::endl;
	Array<int> ints(5);
	for (unsigned int i = 0; i < ints.size(); i++)
		ints[i] = static_cast<int>(i * 11);
	printArray(ints);

	// ------------------------------------------------------------------ //
	std::cout << "\n=== copy construction (deep copy) ===" << std::endl;
	Array<int> intsCopy(ints);
	std::cout << "  before mutation -- ints[0]=" << ints[0] << "  intsCopy[0]=" << intsCopy[0] << std::endl;
	intsCopy[0] = 999;
	std::cout << "  after  intsCopy[0] = 999:" << std::endl;
	std::cout << "    ints[0]    = " << ints[0]     << "  (unchanged, expected 0)" << std::endl;
	std::cout << "    intsCopy[0]= " << intsCopy[0] << "  (changed,   expected 999)" << std::endl;

	// ------------------------------------------------------------------ //
	std::cout << "\n=== assignment operator (deep copy) ===" << std::endl;
	Array<int> intsAssigned;
	intsAssigned = ints;
	std::cout << "  before mutation -- ints[1]=" << ints[1] << "  intsAssigned[1]=" << intsAssigned[1] << std::endl;
	intsAssigned[1] = 777;
	std::cout << "  after  intsAssigned[1] = 777:" << std::endl;
	std::cout << "    ints[1]       = " << ints[1]         << "  (unchanged, expected 11)" << std::endl;
	std::cout << "    intsAssigned[1]= " << intsAssigned[1] << "  (changed,   expected 777)" << std::endl;

	// ------------------------------------------------------------------ //
	std::cout << "\n=== float array (n=4) ===" << std::endl;
	Array<float> floats(4);
	floats[0] = 3.14f;
	floats[1] = 2.71f;
	floats[2] = 1.41f;
	floats[3] = 0.57f;
	printArray(floats);

	// ------------------------------------------------------------------ //
	std::cout << "\n=== char array (n=6, spells 'hello') ===" << std::endl;
	Array<char> chars(6);
	chars[0] = 'h'; chars[1] = 'e'; chars[2] = 'l';
	chars[3] = 'l'; chars[4] = 'o'; chars[5] = '\0';
	printArray(chars);
	// treat the backing memory as a C-string for a fun sanity check
	std::cout << "  as C-string: " << &chars[0] << std::endl;

	// ------------------------------------------------------------------ //
	std::cout << "\n=== bool array (n=4) ===" << std::endl;
	Array<bool> bools(4);
	bools[0] = true;
	bools[1] = false;
	bools[2] = false;
	bools[3] = true;
	printBoolArray(bools);

	// ------------------------------------------------------------------ //
	std::cout << "\n=== string array (n=3) ===" << std::endl;
	Array<std::string> strs(3);
	strs[0] = "hello";
	strs[1] = "world";
	strs[2] = "!";
	printArray(strs);

	// ------------------------------------------------------------------ //
	std::cout << "\n=== out of bounds: ints[100] (size=" << ints.size() << ") ===" << std::endl;
	try
	{
		std::cout << "  accessing ints[100] ..." << std::endl;
		ints[100] = 42;
	}
	catch (std::exception const &e)
	{
		std::cout << "  caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== out of bounds: empty[0] (size=" << empty.size() << ") ===" << std::endl;
	try
	{
		std::cout << "  accessing empty[0] ..." << std::endl;
		empty[0] = 1;
	}
	catch (std::exception const &e)
	{
		std::cout << "  caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== out of bounds: read-only access on const array ===" << std::endl;
	Array<int> const constInts(ints);
	try
	{
		std::cout << "  accessing constInts[99] (size=" << constInts.size() << ") ..." << std::endl;
		std::cout << constInts[99] << std::endl;
	}
	catch (std::exception const &e)
	{
		std::cout << "  caught: " << e.what() << std::endl;
	}

	return 0;
}
