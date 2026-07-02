#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat babken("Babken", 20);
		std::cout << babken << std::endl;
		babken.increment();
		std::cout << babken << std::endl;
		babken.decrement();
		std::cout << babken << std::endl;

		Bureaucrat martin("Martin", 200);
		std::cout << babken << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	return 0;
}