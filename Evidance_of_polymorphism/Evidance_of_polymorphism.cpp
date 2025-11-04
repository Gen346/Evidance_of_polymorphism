#include <iostream>
#include "Nonvirtual.h"
#include "Virtual.h"

int main()
{
	NonVirtual n;
	Virtual v;

	std::cout << "Size of NonVirtual: " << sizeof(n) << std::endl;
	std::cout << "Size of Virtual: " << sizeof(v) << std::endl;
}