#ifndef SHRUBBERYCREATIONFORM_CPP
# define SHRUBBERYCREATIONFORM_CPP

#include <iostream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm 
{
	public:
        
		ShrubberyCreationForm(const std::string &target);
        ShrubberyCreationForm(const ShrubberyCreationForm &other);
        ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
        virtual ~ShrubberyCreationForm(void);

    protected:
        
		virtual void action(void) const;

    private:
        
		const std::string target;
};


#endif