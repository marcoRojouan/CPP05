#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <exception>
#include "AForm.hpp"

class Bureaucrat {
	
	private :
	
		const std::string	name;
		int					grade;
	
	public :

		Bureaucrat(const std::string &name, int grade);
		Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
		~Bureaucrat(void);
		
		class GradeTooHighException : public std::exception {
			public:
				const char *what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public:
				const char *what() const throw();
		};

		const std::string	&getName(void) const;
		int					getGrade(void) const;
		void				incrementGrade(void);
		void				decrementGrade(void);
		void				signForm(AForm &f);
		void 				executeForm(AForm const &f) const;
};

std::ostream 			&operator<<(std::ostream &os, const Bureaucrat &b);

#endif