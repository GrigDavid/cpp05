#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
	std::srand(std::time(0));

	Bureaucrat high("CEOs nephew", 3);
	Bureaucrat low("Intern with PhD", 120);

	ShrubberyCreationForm shrubbery("random");
	PresidentialPardonForm presidential("criminal");
	RobotomyRequestForm robotomy("mouse");

	high.executeForm(shrubbery);
	low.executeForm(robotomy);
	low.signForm(presidential);
	high.signForm(robotomy);
	low.executeForm(robotomy);
	high.signForm(presidential);
	high.executeForm(presidential);
	high.executeForm(shrubbery);
	for (int i = 0; i < 10; i++)
		high.executeForm(robotomy);


	return 0;
}