#include <iostream>
#include <iomanip>


int foo(int* c, int* d)
{
	*c = *c + *d;
	*d = *c - *d;
	*c = *c - *d;
	return (*c, *d);
}

int main()
{
	int a = 5, b = 8;
	
	std::cout << "a = " << a << ", b = " << b << std::endl;

	foo(&a, &b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return EXIT_SUCCESS;
}
