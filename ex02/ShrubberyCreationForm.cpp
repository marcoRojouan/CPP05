#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) :
AForm("ShrubberyCreationForm", 145, 137), target(target)
{
	return ;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) :
AForm(other), target(other.target) 
{
	return ;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
        AForm::operator=(other);
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
	return ;
}

void ShrubberyCreationForm::action(void) const
{
    std::ofstream file((this->target + "_shrubbery").c_str());

    if (!file.is_open())
    {
        std::cout << "Error: cannot create " << this->target << "_shrubbery" << std::endl;
        return ;
    }
    file << "        /\\\n"
		 << "       /  \\\n"
		 << "      /    \\\n"
         << "     /      \\\n"
         << "    /        \\\n"
         << "   /          \\\n"
         << "  /            \\\n"
         << " /______________\\\n"
         << "      |    |\n"
         << "      |    |\n"
         << "      |    |\n"
		 << "      |    |\n";
    file.close();
}