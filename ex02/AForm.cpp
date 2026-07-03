#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name(""), isSigned(false), toSign(150), toExec(150)
{}

AForm::AForm(const AForm& other) :
name(other.name),
isSigned(other.isSigned),
toSign(other.toSign),
toExec(other.toExec)
{}

AForm::AForm(std::string newName, int toSignGrade, int toExecGrade) :
name(newName),
isSigned(false),
toSign(toSignGrade),
toExec(toExecGrade)
{
	if (toSignGrade < 1 || toExecGrade < 1)
		throw GradeTooHighException();
	if (toSignGrade > 150 || toExecGrade > 150)
		throw GradeTooLowException();
}

AForm::~AForm()
{}

AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
	{
		this->isSigned = other.isSigned;
	}
	return *this;
}

bool AForm::getIsSigned() const
{
	return isSigned;
}

int AForm::getToSign() const
{
	return toSign;
}

int AForm::getToExec() const
{
	return toExec;
}

std::string AForm::getName() const
{
	return name;
}

void AForm::beSigned(const Bureaucrat& bur)
{
	if (bur.getGrade() > toSign)
		throw GradeTooLowException();
	isSigned = true;
}

const char * AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char * AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

const char * AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed";
}

std::ostream& operator<<(std::ostream& os, const AForm& obj)
{
	if (obj.getIsSigned())
		os << obj.getName() << ", Form is signed, Form grade to sign is ";
	else
		os << obj.getName() << ", Form is not signed, grade to sign is ";
	os << obj.getToSign() << ", grade to execute is " << obj.getToExec() << ".";
    return os;
}

void AForm::execute(Bureaucrat const & executor) const
{
	if (!isSigned)
		throw FormNotSignedException();
	if (executor.getGrade() > toExec)
		throw GradeTooLowException();
	executeAction();
}
