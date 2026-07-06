#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <string>
#include <exception>
#include <iostream>
class AForm;

class Bureaucrat
{
	public:
		Bureaucrat();
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat(std::string newName, int newGrade);
		~Bureaucrat();
		Bureaucrat& operator=(const Bureaucrat& other);
		int getGrade() const;
		std::string getName() const;
		void increment();
		void decrement();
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
		void signForm(AForm& form) const;
		void executeForm(AForm const & form) const;
	private:
		const std::string name;
		int grade;
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& obj);

#endif