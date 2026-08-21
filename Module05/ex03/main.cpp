#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>

int main()
{
    std::srand(std::time(NULL));
    Intern  someRandomIntern;
    AForm* rrf;

    std::cout << "--- TEST 1: Intern creates a valid form ---" << std::endl;
    try 
    {
        rrf = someRandomIntern.makeForm("robotomy request", "Bender");
        
        std::cout << "Success: Created " << rrf->getName() << std::endl;
        
        delete rrf; 
    }
    catch (std::exception &e) 
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 2: Intern creates another form ---" << std::endl;
    try 
    {
        rrf = someRandomIntern.makeForm("shrubberycreation", "Garden");
        std::cout << "Success: Created " << rrf->getName() << std::endl;
        delete rrf;
    }
    catch (std::exception &e) 
    {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 3: Intern tries to create a fake form ---" << std::endl;
    try 
    {
        rrf = someRandomIntern.makeForm("coffee request", "Boss");
        std::cout << "This should not print!" << std::endl; 
        delete rrf;
    }
    catch (std::exception &e) 
    {
        std::cout << "Caught expected error: " << e.what() << std::endl;
    }

    return 0;
}