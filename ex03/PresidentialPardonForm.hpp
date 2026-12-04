#ifndef PRESIDENTIALPARDONFORM_CPP
# define PRESIDENTIALPARDONFORM_CPP

#include <iostream>
#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	public:
        
		PresidentialPardonForm(const std::string &target);
        PresidentialPardonForm(const PresidentialPardonForm &other);
        PresidentialPardonForm &operator=(const PresidentialPardonForm &other);
        virtual ~PresidentialPardonForm(void);

    protected:
        
		virtual void action(void) const;

    private:
        
		const std::string target;
};


#endif