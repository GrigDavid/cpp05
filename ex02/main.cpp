#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

int main()
{
	try
	{
		ShrubberyCreationForm shrubbery("home");

		shrubbery.beSigned(Bureaucrat("John", 1));
		shrubbery.execute(Bureaucrat("John", 1));
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	return 0;
}