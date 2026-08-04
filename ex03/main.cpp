#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(0));

	Intern someRandomIntern;
	Bureaucrat bur("Mike", 1);
	AForm* form;
	form = someRandomIntern.makeForm("robotomy request", "Bender");
	std::cout << *form << std::endl;
	bur.signForm(*form);
	bur.executeForm(*form);
	delete form;
	form = someRandomIntern.makeForm("shrubbery creation", "Bender");
	std::cout << *form << std::endl;
	bur.signForm(*form);
	bur.executeForm(*form);
	delete form;
	form = someRandomIntern.makeForm("presidential pardon", "Bender");
	std::cout << *form << std::endl;
	bur.signForm(*form);
	bur.executeForm(*form);
	delete form;

	form = someRandomIntern.makeForm("Earth destruction", "Bender");
	if (!form)
		std::cout << "form is null" << std::endl;
	return 0;
}