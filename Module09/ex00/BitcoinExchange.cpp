#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() : map() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) : map(other.map) {}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
		this->map = other.map;
	return *this;
}

BitcoinExchange::~BitcoinExchange() {}

int BitcoinExchange::process_line(std::string line)
{
	size_t i = 0;
	while (i < line.size())
	{
		if (!isdigit(line[i]) && line[i] != '-' && line[i] != ' ' && line[i] != '|' && line[i] != '.' && line[i] != '+')
			return -1;
		i++;
	}
	return 0;
}

float BitcoinExchange::get_float_value(std::string line)
{
    float val = atof(line.c_str());

    if (val < 0)
        throw std::runtime_error("Error: not a positive number.");
    if (val > 1000)
        throw std::runtime_error("Error: too large a number.");
    
    return val;
}

void BitcoinExchange::valid_date(std::string line)
{
	if (line.size() != 10)
	{
        throw std::runtime_error("Error: bad input => " + line);
	}

    if (line[4] != '-' || line[7] != '-')
	{
        throw std::runtime_error("Error: bad input => " + line);
	}
	size_t pos1 = line.find('-');
	size_t pos2 = line.find('-', pos1 + 1);

	
	std::string year = line.substr(0, pos1);
	std::string month = line.substr(pos1 + 1, pos2 - pos1 - 1);
	std::string day = line.substr(pos2 + 1);

	size_t m = atoi(month.c_str());
	size_t d = atoi(day.c_str());

	if (year.size() != 4) throw std::runtime_error("Error: bad input => " + line);
	if (m < 1 || m > 12) throw std::runtime_error("Error: bad input => " + line);
	if (d < 1 || d > 31) throw std::runtime_error("Error: bad input => " + line);
	if (d == 31 && (m == 4 || m == 6 || m == 9 || m == 11)) throw std::runtime_error("Error: bad input => " + line);
	if (m == 2 && d > 29) throw std::runtime_error("Error: bad input => " + line);
}

void	BitcoinExchange::split_line(std::string line)
{
	if (line == "date | value")
		return;

	if (process_line(line) ==  -1)
        throw std::runtime_error("Error: bad input => " + line);

	size_t pos = line.find('|');
	if (pos == line.npos)
		throw std::runtime_error("Error: bad input => " + line);

	std::string date = line.substr(0, pos - 1);
	std::string value_line = line.substr(pos + 1);

	valid_date(date);
	float value = get_float_value(value_line);

	std::map<std::string, float>::iterator itr = map.lower_bound(date);

	if (itr != map.end() && itr->first == date)
	{
		float result = value * itr->second;
		std::cout << date << " => " << value << " = " << result << std::endl;
	}
	else if (itr != map.begin())
	{
		itr--;
		float result = value * itr->second;
		std::cout << date << " => " << value << " = " << result << std::endl;
	}
	else
		std::cout << "Error: bad input => " << date << std::endl;

}


void BitcoinExchange::store_data_inmap()
{
	std::fstream in("data.csv");
	std::string linee;

	if (!in.is_open())
    	throw std::runtime_error("Error: could not open data.csv");
	std::getline(in, linee);
	while (std::getline(in, linee))
	{
		size_t pos = linee.find(',');
		if (pos != std::string::npos)
		{
			std::string s = linee.substr(0, pos);
			std::string v = linee.substr(pos+1);
			float rate = atof(v.c_str());
			map[s] = rate;
		}
	}
	in.close();
}
