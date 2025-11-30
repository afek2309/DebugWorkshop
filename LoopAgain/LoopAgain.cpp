#include <iostream>

int main()
{
	int size = 0;

	int t1 = 0, t2 = 1;

	std::cout << "what is the size of the series? ";
	std::cin >> size;

	bool first = true;

	while (size >= 0)
	{
		if (!first)
		{
			std::cout << ", ";
		}
		std::cout << t1;
		first = false;

		int nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;

		size--;
	}

	return 0;
}