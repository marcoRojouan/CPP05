#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

#include <iostream>
#include <exception>

class Bureaucrat {
	
	private :
	
		const std::string	name;
		int					grade;
	
	public :

		Bureaucrat(const std::string &name, int grade);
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
};

std::ostream 			&operator<<(std::ostream &os, const Bureaucrat &b);

#endif