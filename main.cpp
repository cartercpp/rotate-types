#include <iostream>
#include <concepts>
#include "rotate.hpp"

int main()
{
	using types = rotate_right<1, char, short, int>;
	static_assert(std::same_as<types, type_sequence<int, char, short>>, "x");
}
