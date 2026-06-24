#include "Form.hpp"

Form::Form() : name(""), isSigned(false), toSign(150), toExec(150)
{}

Form::Form(const Form& other) :
name(other.name),
isSigned(other.isSigned),
toSign(other.toSign),
toExec(other.toExec)
{}

Form::Form(std::string newName, int newGrade) : name(newName), isSigned(false), toSign(newGrade), toExec(newGrade)
{
}