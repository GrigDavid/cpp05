#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <iostream>

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), target("")
{}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), target(other.target)
{}

RobotomyRequestForm::~RobotomyRequestForm()
{}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		this->target = other.target;
	}
	return *this;
}

RobotomyRequestForm::RobotomyRequestForm(std::string newTarget) : AForm("RobotomyRequestForm", 72, 45), target(newTarget)
{}

std::string RobotomyRequestForm::getTarget() const
{
	return target;
}

void RobotomyRequestForm::executeAction() const
{
	std::cout << "-+-Drilling noises-+-" << std::endl;
	if (std::rand() % 2)
		std::cout << target << " has been robotomized successfully." << std::endl;
	else
		std::cout << "Robotomy of " << target << " failed." << std::endl;
}

