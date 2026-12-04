#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string &name, int grade) : name(name), grade(grade) 
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade)
{
    std::cout << "Bureaucrat copy constructor called" << std::endl;
    *this = other;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
    std::cout << "Bureaucrat copy assignment operator called" << std::endl;

    if (this != &other)
		this->grade = other.grade;
    return *this;
}

Bureaucrat::~Bureaucrat(void)
{
	return ;
}

const char	*Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high";
}

const char	*Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too low";
}

const std::string &Bureaucrat::getName(void) const
{
	return this->name;
}

int Bureaucrat::getGrade(void) const
{
	return this->grade;
}

void Bureaucrat::incrementGrade(void)
{
	grade--;

	if (grade < 1)
		throw GradeTooHighException();
}

void Bureaucrat::decrementGrade(void)
{
	grade++;

	if (grade > 150)
		throw GradeTooLowException();
}

void	Bureaucrat::signForm(AForm &f)
{
	try {
		f.beSigned(*this);
		std::cout << this->name << " signed " << f.getName() << std::endl; 
	}
	catch (std::exception &e) {
		std::cout << this->name << " can't sign " << f.getName()
		<< " because " << e.what() << std::endl; 
	}
}

void Bureaucrat::executeForm(AForm const &f) const
{
	try {
		f.execute(*this);
		std::cout << this->name << " executed " << f.getName() << std::endl; 
	}
	catch (std::exception &e) {
		std::cout << this->name << " can't execute " << f.getName()
		<< " because " << e.what() << std::endl; 
	}
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b)
{
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return os;
}