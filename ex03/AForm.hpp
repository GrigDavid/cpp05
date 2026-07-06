#ifndef AFORM_HPP
# define AFORM_HPP

#include <string>
#include <exception>
#include <iostream>
class Bureaucrat;

class AForm{
	public:
		AForm();
		AForm(const AForm& other);
		AForm(std::string newName, int toSignGrade, int toExecGrade);
		virtual ~AForm();
		AForm& operator=(const AForm& other);

		bool getIsSigned() const;
		int getToSign() const;
		int getToExec() const;
		std::string getName() const;

		class GradeTooHighException : public std::exception
		{
			public:
				const char * what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char * what() const throw();
		};
		class FormNotSignedException : public std::exception
		{
			public:
				const char * what() const throw();
		};

		void beSigned(const Bureaucrat& bur);
		void execute(Bureaucrat const & executor) const;
	private:
		const std::string name;
		bool isSigned;
		const int toSign;
		const int toExec;
		virtual void executeAction() const = 0;
};


std::ostream& operator<<(std::ostream& os, const AForm& obj);

#endif