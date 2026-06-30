#include "Form.hpp"

Form::Form() : name(""), isSigned(false), toSign(150), toExec(150)
{}

Form::Form(const Form& other) :
name(other.name),
isSigned(other.isSigned),
toSign(other.toSign),
toExec(other.toExec)
{}

Form::Form(std::string newName, int newGrade) :
name(newName),
isSigned(false),
toSign(newGrade),
toExec(newGrade)
{
}

Form::~Form()
{}

Form& Form::operator=(const Form& other)
{
	if (this != &other)
	{
		this->isSigned = other.isSigned;
	}
	return *this;
}

bool Form::getIsSigned() const
{
	return isSigned;
}

int Form::getToSign() const
{
	return toSign;
}

int Form::getToExec() const
{
	return toExec;
}

std::string Form::getName() const
{
	return name;
}

void Form::beSigned(const Bureaucrat& bur)
{
	if (bur.getGrade() > toSign)
		throw GradeTooLowException();
	isSigned = true;
}

const char * Form::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char * Form::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

std::ostream& operator<<(std::ostream& os, const Form& obj)
{
	if (obj.getIsSigned())
		os << obj.getName() << ", Form is signed, Form grade to sign is ";
	else
		os << obj.getName() << ", Form is not signed, grade to sign is ";
	os << obj.getToSign() << ", grade to execute is " << obj.getToExec() << ".";
    return os;
}
