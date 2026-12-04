
#include "AForm.hpp"

class Intern {

	public :

		Intern(void);
		Intern(const Intern &other);
		Intern &operator=(const Intern &other);
		~Intern(void);
		
		AForm *makeForm(const std::string &formName, const std::string &target) const;

	private :

		static AForm *createShrubbery(const std::string &target);
		static AForm *createRobotomy(const std::string &target);
		static AForm *createPardon(const std::string &target);
		
};