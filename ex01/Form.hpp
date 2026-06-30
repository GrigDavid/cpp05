#ifndef FORM_HPP
# define FORM_HPP

#include "Bureaucrat.hpp"

class Form{
	public:
		Form();
		Form(const Form& other);
		Form(std::string newName, int newGrade);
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

#endif