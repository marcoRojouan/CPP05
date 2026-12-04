#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute) 
	: name(name), isSigned(false), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
    : name(other.name), isSigned(other.isSigned),
      gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute)
{
	return ;
}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

AForm::~AForm(void)
{
	return ;
}

const char	*AForm::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char	*AForm::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

const char	*AForm::FormNotSignedException::what() const throw()
{
	return "Form is not signed";
}

const std::string &AForm::getName(void) const
{
	return (name);
}

bool AForm:: getIsSigned(void) const
{
	return (isSigned);
}

int	AForm::getGradeToSign(void) const
{
	return (gradeToSign);
}

int	AForm::getGradeToExecute(void) const
{
	return (gradeToExecute);
}

void AForm::beSigned(const Bureaucrat &b)
{
	if (b.getGrade() > this->getGradeToSign())
		throw GradeTooLowException();
	this->isSigned = true;
}

void AForm::execute(const Bureaucrat &executor) const
{
    if (!this->isSigned)
        throw FormNotSignedException();
    if (executor.getGrade() > this->gradeToExecute)
        throw GradeTooLowException();
    this->action();
}

std::ostream &operator<<(std::ostream &os, const AForm &f)
{
    os << "AForm " << f.getName()
       << ", signed: " << (f.getIsSigned() ? "yes" : "no")
       << ", grade to sign: " << f.getGradeToSign()
       << ", grade to execute: " << f.getGradeToExecute();
    return os;
}
