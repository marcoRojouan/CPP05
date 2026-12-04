#ifndef FORM_HPP
# define FORM_HPP

#include <iostream>
#include <exception>

class Bureaucrat;

class Form 
{
	private :

		const std::string	name;
		bool				isSigned;
		const int			gradeToSign;
		const int			gradeToExecute;

	public :
	
		Form(const std::string &name, int gradeToSign, int gradeToExecute);
		Form(const Form &other);
		Form &operator=(const Form &other);
		~Form(void);
	
		class GradeTooHighException : public std::exception {
			public:
				const char *what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public:
				const char *what() const throw();
		};

		const std::string &getName(void) const;
        bool               getIsSigned(void) const;
        int                getGradeToSign(void) const;
        int                getGradeToExecute(void) const;
        void               beSigned(const Bureaucrat &b);

};

std::ostream 			&operator<<(std::ostream &os, const Form &f);

#endif