#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	Bureaucrat high("Stan", 4);
	Bureaucrat low("Lee", 120);
	std::cout<< high << std::endl;
	std::cout<< low << std::endl;
	Form frm("politech destruction form", 20, 120);
	Form frm2("politech renovation form", 20, 120);

	high.signForm(frm);
	low.signForm(frm2);

	return 0;
}