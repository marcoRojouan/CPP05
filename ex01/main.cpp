#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "--- Test 1 : construction valide ---" << std::endl;
    try
    {
        Form tax("Tax", 70, 30);
        std::cout << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 2 : grade trop haut (0) ---" << std::endl;
    try
    {
        Form bad("Bad", 0, 30);
        std::cout << bad << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 3 : grade trop bas (151) ---" << std::endl;
    try
    {
        Form bad("Bad", 70, 151);
        std::cout << bad << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 4 : signature reussie (50 <= 70) ---" << std::endl;
    try
    {
        Bureaucrat bob("Bob", 50);
        std::cout << "Avant : " << bob << std::endl;
        Form tax("Tax", 70, 30);
        std::cout << "Avant : " << tax << std::endl;
        bob.signForm(tax);
        std::cout << "Apres : " << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 5 : signature refusee (100 > 70) ---" << std::endl;
    try
    {
        Bureaucrat jim("Jim", 100);
        Form tax("Tax", 70, 30);
        jim.signForm(tax);
        std::cout << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 6 : cas limite (grade == grade requis) ---" << std::endl;
    try
    {
        Bureaucrat edge("Edge", 70);
        Form tax("Tax", 70, 30);
        edge.signForm(tax);
        std::cout << tax << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- Test 7 : copie ---" << std::endl;
    try
    {
        Bureaucrat boss("Boss", 1);
        Form original("Contract", 50, 20);
        boss.signForm(original);

        Form copy(original);
        std::cout << "original : " << original << std::endl;
        std::cout << "copy     : " << copy << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}