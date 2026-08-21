#include "RPN.hpp"

	
int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        std::cerr << "Error: invalid input" << std::endl;
        return 1;
    }
	try
	{
		std::string line = argv[1];
		RPN rpn;
		rpn.proccess(line);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
}