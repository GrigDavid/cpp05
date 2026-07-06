#ifndef FORM_HPP
# define FORM_HPP

#include <string>
#include <exception>
#include <iostream>
class Bureaucrat;

class Form{
	public:
		Form();
		Form(const Form& other);
		Form(std::string newName,  int toSignGrade, int toExecGrade);
		~Form();
		Form& operator=(const Form& other);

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

		void beSigned(const Bureaucrat& bur);
	private:
		const std::string name;
		bool isSigned;
		const int toSign;
		const int toExec;
};

std::ostream& operator<<(std::ostream& os, const Form& obj);

#endif