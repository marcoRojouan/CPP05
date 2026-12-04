#ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>
#include <exception>

class Bureaucrat;

class AForm 
{
	private :

		const std::string	name;
		bool				isSigned;
		const int			gradeToSign;
		const int			gradeToExecute;

	public :
	
		AForm(const std::string &name, int gradeToSign, int gradeToExecute);
		AForm(const AForm &other);
		AForm &operator=(const AForm &other);
		virtual ~AForm(void);
	
		class GradeTooHighException : public std::exception {
			public:
				const char *what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public:
				const char *what() const throw();
		};
		class FormNotSignedException : public std::exception { 
            public:
                const char *what() const throw();
        };

		const std::string &getName(void) const;
        bool               getIsSigned(void) const;
        int                getGradeToSign(void) const;
        int                getGradeToExecute(void) const;
        void               beSigned(const Bureaucrat &b);
		void               execute(const Bureaucrat &executor) const;

	protected :

		virtual void action(void) const = 0;

};

std::ostream 			&operator<<(std::ostream &os, const AForm &f);

#endif