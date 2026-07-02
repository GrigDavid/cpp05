#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("")
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), target(other.target)
{}

ShrubberyCreationForm::~ShrubberyCreationForm()
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		this->target = other.target;
	}
	return *this;
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string newTarget) : AForm("ShrubberyCreationForm", 145, 137), target(newTarget)
{}

std::string ShrubberyCreationForm::getTarget() const
{
	return target;
}

void ShrubberyCreationForm::executeAction() const
{
	std::ofstream outFile ((target + "_shrubbery").c_str());
	if (!outFile.good()) {
		return ;//bad file exception mb???
	}
	outFile << "       /\\\n      /**\\\n     /****\\\n    /******\\\n   /********\\\n       ||\n       ||" << std::endl;
	//Creates a file <target>_shrubbery in the working directory and writes ASCII trees inside it.
}

