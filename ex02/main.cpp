#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::srand(std::time(NULL));

    std::cout << "--- Test 1 : Shrubbery, tout se passe bien ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("home");

        std::cout << shrub << std::endl;
        boss.signForm(shrub);
        boss.executeForm(shrub);   // cree le fichier "home_shrubbery"
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 2 : execution sans signature ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        RobotomyRequestForm robot("Bender");

        boss.executeForm(robot);   // doit echouer : non signe
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 3 : Robotomy (plusieurs essais pour voir le 50%) ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        RobotomyRequestForm robot("Bender");

        boss.signForm(robot);
        for (int i = 0; i < 6; i++)
            boss.executeForm(robot);
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 4 : PresidentialPardon ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        PresidentialPardonForm pardon("Arthur");

        boss.signForm(pardon);
        boss.executeForm(pardon);
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 5 : peut signer mais pas executer (grade 140 sur Shrubbery 145/137) ---" << std::endl;
    try
    {
        Bureaucrat mid("Mid", 140);
        ShrubberyCreationForm shrub("garden");

        mid.signForm(shrub);       // 140 <= 145 : ok
        mid.executeForm(shrub);    // 140 > 137 : echec
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 6 : grade trop bas pour signer ---" << std::endl;
    try
    {
        Bureaucrat low("Low", 150);
        PresidentialPardonForm pardon("Ford");

        low.signForm(pardon);      // 150 > 25 : echec
        low.executeForm(pardon);   // non signe : echec
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 7 : polymorphisme via AForm * ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        AForm *forms[3];

        forms[0] = new ShrubberyCreationForm("park");
        forms[1] = new RobotomyRequestForm("Marvin");
        forms[2] = new PresidentialPardonForm("Trillian");

        for (int i = 0; i < 3; i++)
        {
            boss.signForm(*forms[i]);
            boss.executeForm(*forms[i]);
        }
        for (int i = 0; i < 3; i++)
            delete forms[i];       // marche grace au destructeur virtual
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}