#include "Bureaucrat.hpp"

int main(void)
{
    try
    {
        Bureaucrat a("Bob", 1);
		a.decrementGrade();
		a.decrementGrade();
		a.decrementGrade();
        std::cout << a << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    return 0;
}