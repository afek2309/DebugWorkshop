#include <iostream>

struct Password
{
	char value[16];
	bool incorrect;
	Password() : value(""), incorrect(true)
	{
	}
};

int main()
{
	std::cout << "Enter your password to continue:" << std::endl;
	Password pwd;
	std::cin >> pwd.value;

	if (!strcmp(pwd.value, "********"))
		pwd.incorrect = false;

	if(!pwd.incorrect)
		std::cout << "Congratulations\n";

	return 0;
}

// An answer that will bypass the system : *******+

/*
The reason this works is that strcmp doesn't check if two string are equal it compares them to one another
that means that if i have a string that counts as bigger then the password then it will pass the test
*/
