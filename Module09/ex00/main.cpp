#include "BitcoinExchange.hpp"

int main(int argc, char *argv[])
{
	if (argc != 2)
    {
		std::cerr << "Error: could not open file." << std::endl;
        return 1;
    }
	
    std::ifstream infile(argv[1]);
    if (!infile.is_open())
    {
		std::cerr << "Error: could not open file." << std::endl;
        return 1;
    }
	
	BitcoinExchange b;
    try
    {
        b.store_data_inmap();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    std::string line;
    while (std::getline(infile, line)) 
    {
		try {
            if (line.empty()) continue;
            	b.split_line(line);
        }
        catch (const std::exception& e) 
        {
            std::cerr << e.what() << '\n';
        }
    }
}
