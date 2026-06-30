#ifndef AFORM_HPP
# define AFORM_HPP

#include "Bureaucrat.hpp"

class AForm{
	public:
		AForm();
		AForm(const AForm& other);
		AForm(std::string newName, int newGrade);
		~AForm();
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

		void beSigned(const Bureaucrat& bur);
	private:
		const std::string name;
		bool isSigned;
		const int toSign;
		const int toExec;
};

#endif