#include <iostream>
#include <string>
#include "Iter.hpp"

template <typename T>
void print(const T &x)
{
	std::cout << x << " ";
}

void increment(int &x)
{
	x++;
}

void toUpperFirst(std::string &s)
{
	if (!s.empty() && s[0] >= 'a' && s[0] <= 'z')
		s[0] = static_cast<char>(s[0] - 'a' + 'A');
}

int main(void)
{
	int nums[] = {1, 2, 3, 4, 5};
	const int constNums[] = {10, 20, 30};
	std::string words[] = {"hello", "world", "c++"};

	std::cout << "int array:        ";
	iter(nums, 5, print<int>);
	std::cout << std::endl;

	iter(nums, 5, increment);
	std::cout << "after increment:  ";
	iter(nums, 5, print<int>);
	std::cout << std::endl;

	std::cout << "const int array:  ";
	iter(constNums, 3, print<int>);
	std::cout << std::endl;

	iter(words, 3, toUpperFirst);
	std::cout << "string array:     ";
	iter(words, 3, print<std::string>);
	std::cout << std::endl;

	return 0;
}